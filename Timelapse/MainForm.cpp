#include <Windows.h>
#include <cliext/vector>
#include <sstream>
#include "MainForm.h"
#include "Addresses.h"
#include "Macro.h"
#include "Packet.h"
#include "Structs.h"
#include "Settings.h"
#include "Log.h"
#include "Hooks.h"
#include <windows.h>

[assembly:System::Diagnostics::DebuggableAttribute(true, true)]; //For debugging purposes

using namespace Timelapse;

//Forward declarations
void AutoLogin();
static void mapRush(int destMapID); 

//Managed Global Variables
ref struct GlobalRefs {
	static Macro ^macroHP, ^macroMP, ^macroAttack, ^macroLoot;
	static bool isChangingField = false, isMapRushing = false;
	static bool bClickTeleport = false, bMouseTeleport = false, bTeleport = false, bKami = false, bKamiLoot = false;
	static bool bWallVac = false, bDupeX = false, bMMC = false, bUEMI = false;
	static UINT cccsTimerTickCount = 0;
	static bool isDragging = false, isEmbedding = false;
	static Point dragOffset;
	static HWND hParent; 
	static double formOpacity;
	static Generic::List<MapData^>^ maps;
	static bool bSendPacketLog = false, bRecvPacketLog = false;
};

#pragma region General Form
[STAThread]
void Main() {
	Application::EnableVisualStyles();
	Application::SetCompatibleTextRenderingDefault(false);
	Application::Run(gcnew MainForm);
	Application::Exit();
}

#pragma unmanaged
BOOL WINAPI DllMain(HMODULE hModule, DWORD dwReason, PVOID lpvReserved) {
	GlobalVars::hDLL = hModule;

	switch (dwReason) {
		case DLL_PROCESS_ATTACH:
			//GlobalVars::hDLL = hModule;
			CreateThread(nullptr, 0, (LPTHREAD_START_ROUTINE)&Main, nullptr, 0, nullptr);
			break;
		case DLL_PROCESS_DETACH:
			FreeLibraryAndExitThread(hModule, 0);
		case DLL_THREAD_ATTACH:
			break;
		case DLL_THREAD_DETACH:
			break;
		default:
			break;
	}
	//__writefsdword(0x6B0, GetMSThreadID());

	return TRUE;
}

#pragma managed
void MainForm::MainForm_Load(Object^  sender, EventArgs^  e) {
	Log::WriteLineToConsole(":::::::::::::::::::::::::::::::::::::::::");
	Log::WriteLineToConsole(":::         Timelapse Trainer         :::");
	Log::WriteLineToConsole(":::::::::::::::::::::::::::::::::::::::::");
	Log::WriteLineToConsole("Use: Extreme Injector v3.7.2");
	Log::WriteLineToConsole("Initializing Timelapse trainer ....");
	RECT msRect;
	GetWindowRect(GetMSWindowHandle(), &msRect);
	this->Left = msRect.right;
	this->Top = msRect.top;
	// 注册 Alt+F1 热键
	//HWND hWnd = (HWND)this->Handle.ToPointer();
	//if (!RegisterHotKey(hWnd, HOTKEY_ID, MOD_ALT, 'E'))
	//{
	//	MessageBox::Show("无法注册 Alt+F1 热键，请检查是否有其他程序占用。",
	//		"热键注册失败", MessageBoxButtons::OK, MessageBoxIcon::Warning);
	//}
}

void MainForm::MainForm_Shown(Object^  sender, EventArgs^  e) {
	this->Refresh();

	for (double i = 0.100; i < 0.9;) {
		i += 0.1;
		this->Opacity = i;
		this->Refresh();
	}

	lbTitle->Text = "Timelapse Trainer - PID: " + GetMSProcID();
	Log::WriteLineToConsole("Creating and starting macro Thread ...");
	Threading::Thread^ macroThread = gcnew Threading::Thread(gcnew Threading::ThreadStart(PriorityQueue::MacroQueueWorker));
	macroThread->Start();
	Log::WriteLineToConsole("Loading Maps for mapRusher ......");
	Log::WriteLineToConsole("Initialized Timelapse trainer!");

	if (File::Exists(Settings::GetSettingsPath())) {
		if (MessageBox::Show("A save file has been detected, load save?", "Save File", MessageBoxButtons::YesNo) == System::Windows::Forms::DialogResult::Yes) {
			Settings::Deserialize(this, Settings::GetSettingsPath());
			AutoLogin();
		}
	}
}

void MainForm::MainForm_FormClosing(Object^  sender, Windows::Forms::FormClosingEventArgs^  e) {
	//Turn off all loops
	GlobalRefs::isChangingField = false, GlobalRefs::isMapRushing = false;
	GlobalRefs::bClickTeleport = false, GlobalRefs::bMouseTeleport = false, GlobalRefs::bTeleport = false;
	GlobalRefs::bWallVac = false, GlobalRefs::bDupeX = false, GlobalRefs::bMMC = false, GlobalRefs::bUEMI = false;
	GlobalRefs::bKami = false, GlobalRefs::bKamiLoot = false;
	GlobalRefs::isDragging = false;
	PriorityQueue::closeMacroQueue = true;
	PriorityQueue::isAttackPaused = false;

	for (double i = this->Opacity; i > 0;) {
		i -= 0.1;
		this->Opacity = i;
		this->Refresh();
	}

	Sleep(200);
	Log::WriteLine("Deinitialized Timelapse trainer!");
	// 注销热键
	//HWND hWnd = (HWND)this->Handle.ToPointer();
	//UnregisterHotKey(hWnd, HOTKEY_ID);
}

void MainForm::btnClose_Click(Object^  sender, EventArgs^  e) {
	Application::Exit();
}

void MainForm::btnMinimize_Click(Object^  sender, EventArgs^  e) {
	if (WindowState == FormWindowState::Normal) WindowState = FormWindowState::Minimized;
}

void MainForm::pnlFull_MouseDown(Object^  sender, Windows::Forms::MouseEventArgs^  e) {
	if (!GlobalRefs::isDragging) {
		GlobalRefs::isDragging = true;
		GlobalRefs::dragOffset = Point(e->X, e->Y);
		GlobalRefs::formOpacity = Math::Round(this->Opacity, 2);
		for (double i = this->Opacity; i > 0.80; ) {
			i -= 0.1;
			this->Opacity = i;
			this->Refresh();
		}
	}
}

void MainForm::pnlFull_MouseUp(Object^  sender, Windows::Forms::MouseEventArgs^  e) {
	if (GlobalRefs::isDragging) {
		for (double i = this->Opacity; i < GlobalRefs::formOpacity;) {
			i += 0.05;
			this->Opacity = i;
			this->Refresh();
		}
		GlobalRefs::isDragging = false;
	}
}

void MainForm::pnlFull_MouseMove(Object^  sender, Windows::Forms::MouseEventArgs^  e) {
	if (GlobalRefs::isDragging) {
		Point currentScreenPos = PointToScreen(e->Location);
		Location = Point(currentScreenPos.X - GlobalRefs::dragOffset.X, currentScreenPos.Y - GlobalRefs::dragOffset.Y);
	}
}
#pragma endregion

#pragma region ToolStrip
void MainForm::loadSettingsToolStripMenuItem_Click(Object^  sender, EventArgs^  e) {
	Settings::Deserialize(this, Settings::GetSettingsPath());
}

void MainForm::saveSettingsToolStripMenuItem_Click(Object^  sender, EventArgs^  e) {
	Settings::Serialize(this, Settings::GetSettingsPath());
}

void MainForm::closeMapleStoryToolStripMenuItem_Click(Object^  sender, EventArgs^  e) {
	TerminateProcess(GetCurrentProcess(), 0);
}

//TODO: Make MainForm panels dynamically move to expand to height of 625 (make sure UI looks ok) 
//TODO: Also make embedded MS window resizable (add TrackBar in options?), make timelapse icon and name at the top move to the right to replace MS border
void EmbedMS(HWND hWnd) {
	RECT msRect;
	GetWindowRect(GlobalVars::mapleWindow, &msRect);

	if (!GlobalRefs::isEmbedding) {
		if (GlobalVars::mapleWindow) {
			GlobalRefs::hParent = SetParent(GlobalVars::mapleWindow, hWnd);
			if (GlobalRefs::hParent) {
				GlobalRefs::isEmbedding = TRUE;
				MainForm::TheInstance->Left = msRect.left;
				MainForm::TheInstance->Top = msRect.top;
				SetWindowPos(GlobalVars::mapleWindow, 0, 0, 0, 0, 0, SWP_NOSIZE | SWP_NOZORDER);
			}
		}
	} else {
		SetParent(GlobalVars::mapleWindow, GlobalRefs::hParent);
		GlobalRefs::isEmbedding = FALSE;
		MainForm::TheInstance->Left = msRect.right;
		MainForm::TheInstance->Top = msRect.top;
	}
}

void MainForm::embedMSWindowToolStripMenuItem_Click(System::Object^  sender, System::EventArgs^  e) {
	if (!GlobalRefs::isEmbedding) {
		this->Width = 1360;
		this->Height = 625;
		this->pnlFull->Location = Point(800, 0);
	} else {
		this->Width = 560;
		this->Height = 500;
		this->pnlFull->Location = Point(0, 0);
	}

	EmbedMS((HWND)this->Handle.ToPointer());
}

void MainForm::hideMSWindowToolStripMenuItem_Click(System::Object^  sender, System::EventArgs^  e) {
	if (this->hideMSWindowToolStripMenuItem->Text == "Hide MS Window") {
		this->hideMSWindowToolStripMenuItem->Text = "Show MS Window";
		ShowWindow(GlobalVars::mapleWindow, SW_HIDE);
	} 
	else {
		this->hideMSWindowToolStripMenuItem->Text = "Hide MS Window";
		ShowWindow(GlobalVars::mapleWindow, SW_SHOW);
	}
}

#include <tlhelp32.h>
void DoSuspendThread()
{
	HANDLE h = CreateToolhelp32Snapshot(TH32CS_SNAPTHREAD, 0);
	if (h != INVALID_HANDLE_VALUE) {
		THREADENTRY32 te;
		te.dwSize = sizeof(te);
		if (Thread32First(h, &te)) {
			do {
				if (te.dwSize >= FIELD_OFFSET(THREADENTRY32, th32OwnerProcessID) + sizeof(te.th32OwnerProcessID)) {
					// Suspend all threads EXCEPT the one we want to keep running
					if (te.th32ThreadID != GetCurrentThreadId() && te.th32OwnerProcessID == GetCurrentProcessId()) {
						HANDLE thread = OpenThread(THREAD_ALL_ACCESS, FALSE, te.th32ThreadID);
						if (thread != nullptr) {
							SuspendThread(thread);
							CloseHandle(thread);
						}
					}
				}
				te.dwSize = sizeof(te);
			} while (Thread32Next(h, &te));
		}
		CloseHandle(h);
	}
}

void DoResumeThread()
{
	HANDLE h = CreateToolhelp32Snapshot(TH32CS_SNAPTHREAD, 0);
	if (h != INVALID_HANDLE_VALUE) {
		THREADENTRY32 te;
		te.dwSize = sizeof(te);
		if (Thread32First(h, &te)) {
			do {
				if (te.dwSize >= FIELD_OFFSET(THREADENTRY32, th32OwnerProcessID) + sizeof(te.th32OwnerProcessID)) {
					// Suspend all threads EXCEPT the one we want to keep running
					if (te.th32ThreadID != GetCurrentThreadId() && te.th32OwnerProcessID == GetCurrentProcessId()) {
						HANDLE thread = OpenThread(THREAD_ALL_ACCESS, FALSE, te.th32ThreadID);
						if (thread != nullptr) {
							ResumeThread(thread);
							CloseHandle(thread);
						}
					}
				}
				te.dwSize = sizeof(te);
			} while (Thread32Next(h, &te));
		}
		CloseHandle(h);
	}
}

void MainForm::pauseMSToolStripMenuItem_Click(System::Object^  sender, System::EventArgs^  e) {
	Diagnostics::ProcessThreadCollection^ threads = Diagnostics::Process::GetCurrentProcess()->Threads;

	if (this->pauseMSToolStripMenuItem->Text == "Pause MS") {
		this->pauseMSToolStripMenuItem->Text = "Resume MS";
		DoSuspendThread();
	} 
	else {
		this->pauseMSToolStripMenuItem->Text = "Pause MS";
		DoResumeThread();
	}
}
#pragma endregion

#pragma region Pointers
//Display Char Job value on hover
void MainForm::lbJob_MouseHover(Object^  sender, EventArgs^  e) {
	ToolTip^ jobToolTip = gcnew ToolTip();
	jobToolTip->IsBalloon = true;
	jobToolTip->ShowAlways = true;
	jobToolTip->SetToolTip(lbJob, PointerFuncs::getCharJobID().ToString());
}

//Display Char HP values on hover
void MainForm::lbHP_MouseHover(Object^  sender, EventArgs^  e) {
	ToolTip^ hpToolTip = gcnew ToolTip();
	hpToolTip->IsBalloon = true;
	hpToolTip->ShowAlways = true;
	hpToolTip->SetToolTip(lbHP, "(" + Assembly::curHP.ToString() + "/" + Assembly::maxHP.ToString() + ")");
}

//Display Char MP values on hover
void MainForm::lbMP_MouseHover(Object^  sender, EventArgs^  e) {
	ToolTip^ mpToolTip = gcnew ToolTip();
	mpToolTip->IsBalloon = true;
	mpToolTip->ShowAlways = true;
	mpToolTip->SetToolTip(lbMP, "(" + Assembly::curMP.ToString() + "/" + Assembly::maxMP.ToString() + ")");
}

//Display Char EXP values on hover
void MainForm::lbEXP_MouseHover(Object^  sender, EventArgs^  e) {
	ToolTip^ expToolTip = gcnew ToolTip();
	expToolTip->IsBalloon = true;
	expToolTip->ShowAlways = true;
	expToolTip->SetToolTip(lbEXP, "(" + Assembly::curEXP.ToString() + "/" + Assembly::maxEXP.ToString() + ")");
}

//Display World value on hover
void MainForm::lbWorld_MouseHover(Object^  sender, EventArgs^  e) {
	ToolTip^ worldToolTip = gcnew ToolTip();
	worldToolTip->IsBalloon = true;
	worldToolTip->ShowAlways = true;
	worldToolTip->SetToolTip(lbWorld, ReadPointer(ServerBase, OFS_World).ToString());
}

//Timer that ticks every 200ms and updates every label
void MainForm::GUITimer_Tick(Object^  sender, EventArgs^  e) {
	lbThreadID->Text = "0x" + GetMSThreadID().ToString("X");
	
	if (GetMSThreadID()) {;
		lbActive->Visible = true;
		lbInactive->Visible = false;
	}
	else {
		lbActive->Visible = false;
		lbInactive->Visible = true;
	}

	if (HelperFuncs::IsInGame()) {
		lbMapName->Text = PointerFuncs::getMapName();

		lbCharName->Text = PointerFuncs::getCharName();
		lbLevel->Text = PointerFuncs::getCharLevel();
		lbJob->Text = PointerFuncs::getCharJob();
		lbHP->Text = PointerFuncs::getCharHP();
		lbMP->Text = PointerFuncs::getCharMP();
		lbEXP->Text = PointerFuncs::getCharEXP();
		lbMesos->Text = PointerFuncs::getCharMesos().ToString("N0");

		lbWorld->Text = PointerFuncs::getWorld();
		lbChannel->Text = PointerFuncs::getChannel();
		lbMapID->Text = PointerFuncs::getMapID();
		lbWalls->Text = PointerFuncs::getMapLeftWall() + " " + PointerFuncs::getMapRightWall() + " " + PointerFuncs::getMapTopWall() + " " + PointerFuncs::getMapBottomWall();
		
		lbCharFoothold->Text = PointerFuncs::getCharFoothold();
		lbCharAnimation->Text = PointerFuncs::getCharAnimation();
		lbCharPos->Text = PointerFuncs::getCharPos();
		lbMousePos->Text = PointerFuncs::getMousePos();

		lbAttackCount->Text = PointerFuncs::getAttackCount();
		lbBuffCount->Text = PointerFuncs::getBuffCount();
		lbBreathCount->Text = PointerFuncs::getBreathCount();
		lbPeopleCount->Text = PointerFuncs::getPeopleCount();
		lbMobCount->Text = PointerFuncs::getMobCount();
		lbItemCount->Text = PointerFuncs::getItemCount();
		lbPortalCount->Text = PointerFuncs::getPortalCount();
		lbNPCCount->Text = PointerFuncs::getNPCCount();
	}
}
#pragma endregion

#pragma region Main Tab
#pragma region Log
void MainForm::lbConsoleLog_KeyDown(System::Object^  sender, System::Windows::Forms::KeyEventArgs^  e) {
	
}
#pragma endregion

#pragma region Auto Login

//TODO: Get Real Mac Address
String^ GetMac(bool generateFake) {
	String^ macAddress = "";

	if(generateFake) {
		for(int i = 0; i < 12; i++) {
			if (i != 0 && i % 2 == 0)
				macAddress += "-";
			macAddress += IntToHex(rand() % 16);
		}
	}

	return macAddress;
}

//TODO: Get Real HWID (CLogin::GetLocalMacAddressWithHDDSerialNo())
String^ GetHWID(bool generateFake, String^ mac) {
	String^ hwid = "";

	if(generateFake) {
		mac = mac->Replace("-", "");
		hwid += mac;
		hwid += "_";
		for (int i = 0; i < 8; i++)
			hwid += IntToHex(rand() % 16);
	}

	return hwid; 
}

void SendLoginPacket(String^ username, String^ password) {
	String^ packet = "";
	writeBytes(packet, gcnew array<BYTE>{0x01, 0x00}); //Login OpCode
	writeString(packet, username); //Username
	writeString(packet, password); //Password
	writeBytes(packet, gcnew array<BYTE>{0x00, 0x00, 0x00, 0x00, 0x00, 0x00}); //Unknown bytes
	writeBytes(packet, gcnew array<BYTE>{0x00, 0x00, 0x00, 0x00}); //Account id? setting to 0 for now
	//rest of packet unused for now
	SendPacket(packet);
}

void SendCharListRequestPacket(int world, int channel) {
	String^ packet = "";
	writeBytes(packet, gcnew array<BYTE>{0x05, 0x00}); //Character List Request OpCode
	writeByte(packet, 0x02); //Unknown byte
	writeByte(packet, world); //World
	writeByte(packet, channel); //Channel
	writeBytes(packet, gcnew array<BYTE>{0x7F, 0x00, 0x00, 0x01}); //Unknown bytes
	SendPacket(packet);
}

void SendSelectCharPacket(int character, bool existsPIC) {
	String^ packet = "";
	String^ macAddress = GetMac(true);

	if(existsPIC) {
		
	}
	else {
		writeBytes(packet, gcnew array<BYTE>{0x13, 0x00}); //Character Select (Without PIC) OpCode
		writeInt(packet, character); //Character Number (starts with 1)
		writeString(packet, macAddress); //Mac Address
		writeString(packet, GetHWID(true, macAddress)); //HWID
		SendPacket(packet);
	}
}

//Only works for HeavenMS as of now, maybe on other private servers that doesn't check the validity of the fake hwid/mac address in the packets
void AutoLogin() {
	
}

void SetLoginHooks(bool enable) {
	Hooks::CLogin__OnRecommendWorldMessage_Hook(true);

	if (!enable) {
		MessageBox::Show("False!");
		Hooks::CLogin__OnRecommendWorldMessage_Hook(false);
	}
	else {
		MessageBox::Show("true!");
		Hooks::CLogin__OnRecommendWorldMessage_Hook(true); //Crashes, wrong params maybe

	}
}

//TODO: Maybe just write it on load instead of on load save? Not sure
//Logo Skip (CLogo::UpdateLogo())
void MainForm::cbAutoLoginSkipLogo_CheckedChanged(System::Object^  sender, System::EventArgs^  e) {
	
}

void MainForm::cbAutoLogin_CheckedChanged(System::Object^  sender, System::EventArgs^  e) {
	
}
#pragma endregion

#pragma region Options
void MainForm::transparencyTrackBar_Scroll(Object^  sender, EventArgs^  e) {
	
}
#pragma endregion
#pragma endregion

#pragma region Bots Tab
//Keycode based on index selected in combo boxes
static int keyCollection[] = { 0x10, 0x11, 0x12, 0x20, 0x2D, 0x2E, 0x24, 0x23, 0x21, 0x22, 0x41, 0x42, 0x43, 0x44, 0x45, 0x46, 0x47, 0x48, 0x49, 0x4A, 0x4B, 0x4C, 0x4D, 0x4E, 0x4F, 0x50, 0x51,
0x52, 0x53, 0x54, 0x55, 0x56, 0x57, 0x58, 0x59, 0x5A, 0x30, 0x31, 0x32, 0x33, 0x34, 0x35, 0x36, 0x37, 0x38, 0x39 };

//Check if keypress is valid
static bool isKeyValid(Object^ sender, Windows::Forms::KeyPressEventArgs^ e, bool isSigned) {
	bool result = true;

	//If the character is not a digit or backspace, don't allow it
	if (!isdigit(e->KeyChar) && e->KeyChar != '\b') result = false;

	//If the textbox is supposed to contain a signed value, check to see if '-' should be permitted
	if (isSigned && e->KeyChar == '-') {
		Windows::Forms::TextBox^ textBox = safe_cast<Windows::Forms::TextBox^>(sender);

		//If the selected text does not start at the beginning of the text, don't allow the '-' keypress
		if (textBox->SelectionStart > 0) result = false;
		//If the selection starts at 0 and there exists a '-' in the complete text, and the selected text doesn't have '-', don't allow an additional '-' keypress
		else if (textBox->Text->IndexOf('-') > -1 && !textBox->SelectedText->Contains("-")) result = false;
		else result = true;
	}

	return result;
}
#pragma region Auto HP
void MainForm::cbHP_CheckedChanged(Object^  sender, EventArgs^  e) {
	if (this->cbHP->Checked) {
		if (GlobalRefs::macroHP == nullptr)
			GlobalRefs::macroHP = gcnew Macro(keyCollection[this->comboHPKey->SelectedIndex], Convert::ToUInt32(HPPotDelay->Text), MacroType::HPPOTMACRO);
		GlobalRefs::macroHP->Toggle(true);
		MacrosEnabled::bMacroHP = true;
	}
	else {
		GlobalRefs::macroHP->Toggle(false);
		MacrosEnabled::bMacroHP = false;
	}
}

void MainForm::comboHPKey_SelectedIndexChanged(Object^  sender, EventArgs^  e) {
	if (GlobalRefs::macroHP != nullptr)
		GlobalRefs::macroHP->keyCode = keyCollection[this->comboHPKey->SelectedIndex];
}

void MainForm::tbHP_KeyPress(Object^  sender, Windows::Forms::KeyPressEventArgs^  e) {
	if (!isKeyValid(sender, e, false)) e->Handled = true; //If key is not valid, do nothing and indicate that it has been handled
}
#pragma endregion

#pragma region Auto MP
void MainForm::cbMP_CheckedChanged(Object^  sender, EventArgs^  e) {
	if (this->cbMP->Checked) {
		if (GlobalRefs::macroMP == nullptr){}
			GlobalRefs::macroMP = gcnew Macro(keyCollection[this->comboMPKey->SelectedIndex], Convert::ToUInt32(MPPotDelay->Text), MacroType::MPPOTMACRO);
		GlobalRefs::macroMP->Toggle(true);
		MacrosEnabled::bMacroMP = true;
	}
	else {
		GlobalRefs::macroMP->Toggle(false);
		MacrosEnabled::bMacroMP = false;
	}
}

void MainForm::comboMPKey_SelectedIndexChanged(Object^  sender, EventArgs^  e) {
	if (GlobalRefs::macroMP != nullptr)
		GlobalRefs::macroMP->keyCode = keyCollection[this->comboMPKey->SelectedIndex];
}

void MainForm::tbMP_KeyPress(Object^  sender, Windows::Forms::KeyPressEventArgs^  e) {
	if (!isKeyValid(sender, e, false)) e->Handled = true; //If key is not valid, do nothing and indicate that it has been handled
}
#pragma endregion

#pragma region Auto Attack
void MainForm::cbAttack_CheckedChanged(Object^  sender, EventArgs^  e) {
	if(this->cbAttack->Checked) {
		if(GlobalRefs::macroAttack == nullptr) {
			if (String::IsNullOrWhiteSpace(tbAttackInterval->Text)) {
				MessageBox::Show("Error: Attack Interval textbox cannot be empty");
				this->cbAttack->Checked = false;
				return;
			}
		}
		this->tAutoAttack->Interval = Convert::ToInt32(tbAttackInterval->Text);
		this->tAutoAttack->Enabled = true; //cbAttack->Checked
		MacrosEnabled::bMacroAttack = true;
	}
	else {
		this->tAutoAttack->Enabled = false;
		MacrosEnabled::bMacroAttack = false;
	}
}

void MainForm::tbAttackInterval_KeyPress(Object^  sender, Windows::Forms::KeyPressEventArgs^  e) {
	if (!isKeyValid(sender, e, false)) e->Handled = true; //If key is not valid, do nothing and indicate that it has been handled
}

void MainForm::tAutoAttack_Tick(Object^ sender, EventArgs^ e) {
	if (HelperFuncs::ValidToAttack()) {
		KeyMacro::SpamPressKey(keyCollection[this->comboAttackKey->SelectedIndex], 2);
	}
}

void MainForm::tbAttackInterval_TextChanged(Object^  sender, EventArgs^  e) {
	if (GlobalRefs::macroAttack != nullptr) {
		if (String::IsNullOrWhiteSpace(tbAttackInterval->Text)) {
			MessageBox::Show("Error: Attack Interval textbox cannot be empty");
			return;
		}
		GlobalRefs::macroAttack->delay = Convert::ToUInt32(tbAttackInterval->Text);
	}
}

void MainForm::tbAttackMob_KeyPress(Object^  sender, Windows::Forms::KeyPressEventArgs^  e) {
	if (!isKeyValid(sender, e, false)) e->Handled = true; //If key is not valid, do nothing and indicate that it has been handled
}

void MainForm::comboAttackKey_SelectedIndexChanged(Object^  sender, EventArgs^  e) {
	if (GlobalRefs::macroAttack != nullptr)
		GlobalRefs::macroAttack->keyCode = keyCollection[this->comboAttackKey->SelectedIndex];
}
#pragma endregion

#pragma region Auto Loot
void MainForm::cbLoot_CheckedChanged(Object^  sender, EventArgs^  e) {
	
		this->tAutoLoot->Enabled = false; 
		MacrosEnabled::bMacroLoot = false;
	
}

void MainForm::tbLootInterval_KeyPress(Object^  sender, Windows::Forms::KeyPressEventArgs^  e) {
	if (!isKeyValid(sender, e, false)) e->Handled = true; //If key is not valid, do nothing and indicate that it has been handled
}

void MainForm::tAutoLoot_Tick(System::Object^  sender, System::EventArgs^  e) {

}

void MainForm::tbLootInterval_TextChanged(Object^  sender, EventArgs^  e) {

}

void MainForm::tbLootItem_KeyPress(Object^  sender, Windows::Forms::KeyPressEventArgs^  e) {
	if (!isKeyValid(sender, e, false)) e->Handled = true; //If key is not valid, do nothing and indicate that it has been handled
}

#pragma endregion

#pragma region Auto Buffs
void MainForm::bBuffAdd_Click(Object^  sender, EventArgs^  e) {
	if(String::IsNullOrWhiteSpace(tbBuffInterval->Text)) {
		MessageBox::Show("Error: Buff Interval textbox cannot be empty");
		return;
	}
	ListViewItem^ lvi = gcnew ListViewItem(gcnew array<String^>{tbBuffName->Text, comboBuffKey->Text, tbBuffInterval->Text});
	lvi->Tag = gcnew Macro(keyCollection[comboBuffKey->SelectedIndex], Convert::ToUInt32(tbBuffInterval->Text)*1000, MacroType::BUFFMACRO);
	lvi->Checked = true;
	lvBuff->Items->Add(lvi);
}

void MainForm::bBuffEnableAll_Click(Object^  sender, EventArgs^  e) {
	for each (ListViewItem^ lvi in lvBuff->Items) {
		Macro^ macro = (Macro^)lvi->Tag;
		macro->Toggle(true);
		lvi->Checked = true;
	}
}

void MainForm::bBuffDisableAll_Click(Object^  sender, EventArgs^  e) {
	for each (ListViewItem ^lvi in lvBuff->Items) {
		Macro^ macro = (Macro^)lvi->Tag;
		macro->Toggle(false);
		lvi->Checked = false;
	}
}

void MainForm::bBuffRemove_Click(Object^  sender, EventArgs^  e) {
	for each(ListViewItem^ lvi in lvBuff->SelectedItems) {
		Macro^ macro = (Macro^)lvi->Tag;
		macro->Toggle(false);
		lvBuff->Items->Remove(lvi);
	}
}

void MainForm::bBuffClear_Click(Object^  sender, EventArgs^  e) {
	for each(ListViewItem^ lvi in lvBuff->Items) {
		Macro^ macro = (Macro^)lvi->Tag;
		macro->Toggle(false);
		lvBuff->Items->Remove(lvi);
	}
}

void MainForm::lvBuff_ItemChecked(Object^  sender, Windows::Forms::ItemCheckedEventArgs^  e) {
	Macro^ macro = (Macro^)e->Item->Tag;
	macro->Toggle(e->Item->Checked);
}

void MainForm::tbBuffInterval_KeyPress(Object^  sender, Windows::Forms::KeyPressEventArgs^  e) {
	if (!isKeyValid(sender, e, false)) e->Handled = true; //If key is not valid, do nothing and indicate that it has been handled
}
#pragma endregion

#pragma region Auto CC/CS
//TODO: add option to whitelist or blacklist channels

void CallCSFunc() {
	//CCashShop__SendTransferFieldPacket();
	Sleep(1000);
}


void MainForm::tbWallVacX_KeyPress(Object^  sender, Windows::Forms::KeyPressEventArgs^  e) {
	if (!isKeyValid(sender, e, true)) e->Handled = true; //If key is not valid, do nothing and indicate that it has been handled
}

void MainForm::tbWallVacY_KeyPress(Object^  sender, Windows::Forms::KeyPressEventArgs^  e) {
	if (!isKeyValid(sender, e, true)) e->Handled = true; //If key is not valid, do nothing and indicate that it has been handled
}

void MainForm::tbWallVacRangeX_KeyPress(Object^  sender, Windows::Forms::KeyPressEventArgs^  e) {
	if (!isKeyValid(sender, e, true)) e->Handled = true; //If key is not valid, do nothing and indicate that it has been handled
}

void MainForm::tbWallVacRangeY_KeyPress(Object^  sender, Windows::Forms::KeyPressEventArgs^  e) {
	if (!isKeyValid(sender, e, true)) e->Handled = true; //If key is not valid, do nothing and indicate that it has been handled
}
#pragma endregion

#pragma region DupeX
/* Old code from old trainer, need to refactor/make better

DWORD dupeX = 0x009B495D; //89 BE 14 01 00 00 89 86 18 01 00 00 39 41 04 74
DWORD dupeXRet = dupeX+6;
DWORD dupeXPlat = 0;
DWORD dupeXRunFlag = 0;

void __declspec(naked) DupeXAsm() {
	__asm {
		pushfd
		push eax
		push ecx
		mov eax,[0x00BEBF98] //CharBase
		mov eax, [eax]
		test eax,eax
		je NullPlat
		mov eax,[eax+0x000011A4] //pID Offset
		lea ecx,[eax-0x0c] //account id offset?
		test ecx,ecx
		je NullPlat
		mov eax,[ecx+0x00000114] //kb offset?
		test eax,eax
		je NullPlat
		cmp dword ptr [dupeXRunFlag],0x01
		je DoVac
		mov dword ptr [dupeXPlat],eax
		inc dword ptr [dupeXRunFlag]
		jmp DoVac

		DoVac:
		cmp esi,ecx
		je Normal
		mov edi, [dupeXPlat]
		jmp Normal

		NullPlat:
		mov dword ptr [dupeXPlat],0x00
		mov dword ptr [dupeXRunFlag],0x00
		jmp Normal

		Normal:
		pop ecx
		pop eax
		popfd
		mov [esi+0x00000114],edi
		jmp dword ptr[dupeXRet]
	}
}

Jump(dupeX, DupeXAsm, 1);
WriteMemory(0x009B495D, 6, 0x89, 0xBE, 0x14, 0x01, 0x00, 0x00);

Reset Click Event: 
dupeXRunFlag = 0;

 */


void MainForm::bSendSuicide_Click(System::Object^  sender, System::EventArgs^  e) {
	SendPacket("30 00 72 76 9D 00 FD 00 00 BB 00 00 00 00 00");
}

void MainForm::bSendRevive_Click(System::Object^  sender, System::EventArgs^  e) {
	SendPacket("26 00 00 00 00 00 00 00 00 00 00 00");
}

void MainForm::bSendMount_Click(System::Object^  sender, System::EventArgs^  e) {
	SendPacket("5B 00 C8 7D 91 0A EC 03 00 00 01 00 00");
}

void MainForm::bSendDrop10_Click(System::Object^  sender, System::EventArgs^  e) {
	SendPacket("5E 00 FF 20 C0 03 0A 00 00 00");
}

void MainForm::bSendDrop1000_Click(System::Object^  sender, System::EventArgs^  e) {
	SendPacket("5E 00 FF 20 C0 03 E8 03 00 00");
}

void MainForm::bSendDrop10000_Click(System::Object^  sender, System::EventArgs^  e) {
	SendPacket("5E 00 FF 20 C0 03 10 27 00 00");
}

void MainForm::bSendDrop50000_Click(System::Object^  sender, System::EventArgs^  e) {
	SendPacket("5E 00 FF 20 C0 03 50 C3 00 00");
}

void MainForm::bSendRestore127Health_Click(System::Object^  sender, System::EventArgs^  e) {
	SendPacket("59 00 A1 7F F7 08 00 14 00 00 7F 00 00 00 00");
}
#pragma endregion

#pragma region AutoAP
void MainForm::tbAPLevel_KeyPress(Object^  sender, Windows::Forms::KeyPressEventArgs^  e) {
	if (!isKeyValid(sender, e, false)) e->Handled = true; //If key is not valid, do nothing and indicate that it has been handled
}
void MainForm::tbAPLevel_TextChanged(System::Object^ sender, System::EventArgs^ e){
}

void MainForm::tbAPHP_KeyPress(Object^  sender, Windows::Forms::KeyPressEventArgs^  e) {
	if (!isKeyValid(sender, e, false)) e->Handled = true; //If key is not valid, do nothing and indicate that it has been handled
}
void MainForm::tbAPHP_TextChanged(System::Object^ sender, System::EventArgs^ e) {
}

void MainForm::tbAPMP_KeyPress(Object^  sender, Windows::Forms::KeyPressEventArgs^  e) {
	if (!isKeyValid(sender, e, false)) e->Handled = true; //If key is not valid, do nothing and indicate that it has been handled
}
void MainForm::tbAPMP_TextChanged(System::Object^ sender, System::EventArgs^ e) {
}

void MainForm::tbAPSTR_KeyPress(Object^  sender, Windows::Forms::KeyPressEventArgs^  e) {
	if (!isKeyValid(sender, e, false)) e->Handled = true; //If key is not valid, do nothing and indicate that it has been handled
}
void MainForm::tbAPSTR_TextChanged(System::Object^ sender, System::EventArgs^ e) {
}

void MainForm::tbAPDEX_KeyPress(Object^  sender, Windows::Forms::KeyPressEventArgs^  e) {
	if (!isKeyValid(sender, e, false)) e->Handled = true; //If key is not valid, do nothing and indicate that it has been handled
}
void MainForm::tbAPDEX_TextChanged(System::Object^ sender, System::EventArgs^ e) {
}

void MainForm::tbAPINT_KeyPress(Object^  sender, Windows::Forms::KeyPressEventArgs^  e) {
	if (!isKeyValid(sender, e, false)) e->Handled = true; //If key is not valid, do nothing and indicate that it has been handled
}
void MainForm::tbAPINT_TextChanged(System::Object^ sender, System::EventArgs^ e) {
}

void MainForm::tbAPLUK_KeyPress(Object^  sender, Windows::Forms::KeyPressEventArgs^  e) {
	if (!isKeyValid(sender, e, false)) e->Handled = true; //If key is not valid, do nothing and indicate that it has been handled
}
void MainForm::tbAPLUK_TextChanged(System::Object^ sender, System::EventArgs^ e) {
}

System::Void MainForm::cbAP_CheckedChanged(System::Object^ sender, System::EventArgs^ e) {
}
#pragma endregion

void MainForm::tPacketLog_Tick(System::Object^  sender, System::EventArgs^  e) {
	if (!GlobalRefs::bSendPacketLog && !GlobalRefs::bRecvPacketLog)
		this->tPacketLog->Enabled = false;

	//std::vector<COutPacket*> *sentPacketQueue = Assembly::sendPacketLogQueue;
	if(GlobalRefs::bSendPacketLog && !Assembly::sendPacketQueue->empty()) {
		COutPacket *packet = (COutPacket*)Assembly::sendPacketQueue->front();
		
		String^ packetHeader = "";
		writeUnsignedShort(packetHeader, *packet->Header);
		Log::WriteLineToConsole(packetHeader);
		
		Assembly::sendPacketQueue->pop();
	}

	/*if(!GlobalRefs::bSendPacketLog) {
		for (std::vector<COutPacket>::const_iterator i = Assembly::sendPacketLogQueue->begin(); i != Assembly::sendPacketLogQueue->end(); ++i) {
			COutPacket packet = *i;

			String^ packetHeader = "";
			writeUnsignedShort(packetHeader, *packet.Header);
			Log::WriteLineToConsole(packetHeader);

			/*String^ packetData = "";
			BYTE* packetBytes = packet->Data;
			int packetSize = packet->Size - 2;
			for (int i = 0; i < packetSize; i++)
				writeByte(packetData, packetBytes[i]);#1#


			/*Windows::Forms::TreeNode^ headerNode = gcnew Windows::Forms::TreeNode(packetHeader);
			headerNode->Name = packetHeader;

			Windows::Forms::TreeNode^ packetNode = gcnew Windows::Forms::TreeNode(packetData);
			packetNode->Name = packetData;

			Timelapse::MainForm::TheInstance->tvSendPackets->Nodes->Add(headerNode);#1#

			/*if(Timelapse::MainForm::TheInstance->tvSendPackets->Nodes->ContainsKey(packetHeader)) {
				//Header exists in tree
			}
			else {
				Windows::Forms::TreeNode^ headerNode = gcnew Windows::Forms::TreeNode(packetHeader);
				headerNode->Name = packetHeader;
				//headerNode->Nodes->Add(packetNode);
				Timelapse::MainForm::TheInstance->tvSendPackets->BeginUpdate();
				Timelapse::MainForm::TheInstance->tvSendPackets->Nodes->Add(headerNode);
				Timelapse::MainForm::TheInstance->tvSendPackets->EndUpdate();
			}#1#
		}
		Assembly::sendPacketLogQueue->clear();
	}*/
}
#pragma endregion

#pragma region Map Rusher Tab
//Get map id for special maps, manually found
static int getSpecialMapID(int mapID, String^ portalName) {
	if (mapID == 101000000 && portalName->Equals("in04")) return 101000400;
	return 999999999;
}

//Get's MapData of the passed in mapID. Callee function checks if nullptr is returned
static MapData^ getMap(int mapID) {
	for each(MapData^ map in GlobalRefs::maps)
		if (map->mapID == mapID)
			return map;
	return nullptr;
}

//Recursive Depth First Search (DFS) to find path
void existsInNextMapDFS(int currMapID, int startMapID, int destMapID, int numRecursions, cliext::vector<MapPath^>^ searchList, cliext::vector<MapPath^>^ finalPath) {
	if (currMapID == destMapID) {
		if ((int)(finalPath->size()) == 0 || finalPath->size() > searchList->size()) 
			*finalPath = searchList; //Current path is the shortest path to destination map
		
		return; //Returning so that no further maps from this one are searched
	}

	if (getMap(currMapID)->portals->Count == 0 || numRecursions > 300) 
		return; //If current map is an endpoint or if number of recursions are over 300, no further maps are searched

	for each(PortalData^ portalData in getMap(currMapID)->portals) {
		bool existsInSearchList = false;
		for each(MapPath^ mapData in searchList) 
			if (mapData->mapID == portalData->toMapID) existsInSearchList = true;

		if (getMap(portalData->toMapID) == nullptr) continue; //Skips portals where the portal's map is not found
		if (existsInSearchList) continue; //Skip portals where it goes to maps already in search path to prevent loop backs

		MapPath^ mapPath = gcnew MapPath(currMapID, portalData);
		searchList->push_back(mapPath);
		existsInNextMapDFS(portalData->toMapID, startMapID, destMapID, numRecursions + 1, searchList, finalPath); //Recursive call
		searchList->pop_back();
	}
}

//Uses recursive existsInNextMapDFS() to generate a path
cliext::vector<MapPath^>^ generatePath(int startMapID, int destMapID) {
	cliext::vector<MapPath^> ^searchList = gcnew cliext::vector<MapPath^>(), ^finalPath = gcnew cliext::vector<MapPath^>();
	existsInNextMapDFS(startMapID, startMapID, destMapID, 0, searchList, finalPath); //Gets shortest path and puts it into finalPath (if there exists a path)
	return finalPath;
}

//Returns correct portal data (reading client's mem) in the case the stored values are incorrect
PortalData^ findPortal(int toMapID) {
	short portalZRef = 0x4; //First portal
	int portalIndex = ReadMultiPointerSigned(PortalListBase, 3, 0x4, portalZRef, 0x0);
	if (portalIndex != 0) return nullptr; //Check if First Portal Exists
	bool nextPortalExists = true;

	while(nextPortalExists) {
		int currMap = ReadMultiPointerSigned(PortalListBase, 3, 0x4, portalZRef, 0x1C);
		if(currMap == toMapID) {
			PortalData^ newPortalData = gcnew PortalData();
			char* portalName = ReadMultiPointerString(PortalListBase, 3, 0x4, portalZRef, 0x4);
			newPortalData->portalName = gcnew System::String(portalName);
			newPortalData->portalType = ReadMultiPointerSigned(PortalListBase, 3, 0x4, portalZRef, 0x8);
			newPortalData->xPos = ReadMultiPointerSigned(PortalListBase, 3, 0x4, portalZRef, 0xC);
			newPortalData->yPos = ReadMultiPointerSigned(PortalListBase, 3, 0x4, portalZRef, 0x10);
			return newPortalData;
		}
		
		//Check next portal
		portalZRef += 0x8;
		int prevIndex = portalIndex;
		portalIndex = ReadMultiPointerSigned(PortalListBase, 3, 0x4, portalZRef, 0x0);
		if (portalIndex != (prevIndex + 1)) nextPortalExists = false;
	}

	return nullptr;
}

//Classifies each island by the first 2 digits of the Map Ids within the island
int getIsland(int mapID) {
	//0=Maple, 10=Victoria, 11=Florina Beach, 13=Ereve, 14=Rien, 20=Orbis, 21=El Nath, 22=Ludus Lake, 23=Aquarium, 24=Minar Forest, 
	//25=Mu Lung Garden, 26=Nihal Desert, 27=Temple of Time, 30=Elin, 54=Singapore, 55=Malaysia, 60=Masteria, 68=Amoria, 80=Zipangu

	if (mapID < 100000000) return 0; //Maple
	return mapID / 10000000; //Returns first 2 digits of mapID as the island
}

void SendNPCPacket(int npcID, int xPos, int yPos) {
	String^ packet = "";
	writeBytes(packet, gcnew array<BYTE>{0x3A, 0x00}); //NPC Talk OpCode
	writeInt(packet, npcID);
	writeShort(packet, xPos); //Char x pos when npc is clicked, not really important
	writeShort(packet, yPos); //Char y pos when npc is clicked, not really important
	SendPacket(packet);
}

/*WriteMemory(0x0074661D, 1, 0xEB); //Enables multiple open dialogs (in CScriptMan::OnScriptMessage)
typedef int(__stdcall *pfnCUtilDlgEx__ForcedRet)(); //Close Dialogs (not the yes/no dialogue :sadface:)
auto CUtilDlgEx__ForcedRet = (pfnCUtilDlgEx__ForcedRet)0x009A3C2C;
CUtilDlgEx__ForcedRet();*/
/*SendPacket("3C 00 01 01"); Sleep(200); //Click Yes
SendPacket("3C 00 00 01 "); Sleep(200); //Click Next*/
static void SendKey(BYTE keyCode) {
	PostMessage(GlobalVars::mapleWindow, WM_KEYDOWN, keyCode, MapVirtualKey(keyCode, MAPVK_VK_TO_VSC) << 16);
}

//Checks if path exists to Destination Map's island
bool existsInterIslandPath(int startMapID, int destMapID) {
	int startIsland = getIsland(startMapID), destIsland = getIsland(destMapID);
	if (destIsland == 0) return false; //Cannot travel to Maple island from anywhere
	
	switch(startIsland) { 
		case 0:
			if (destIsland == 10 || destIsland == 11) return true;
			break;
		case 10:
			if (destIsland == 11) return true;
			break;
		case 11:
			if (destIsland == 10) return true;
			break;
	}

	return false;
}

void MainForm::PauseAttackTimer() {
	// 暂停攻击定时器
	if (this->tAutoAttack != nullptr && this->tAutoAttack->Enabled) {
		this->tAutoAttack->Enabled = false;
		if (DBG_Macro) Log::WriteLineToConsole("攻击定时器已暂停");
	}
}

void MainForm::ResumeAttackTimer() {
	// 恢复攻击定时器
	if (this->cbAttack != nullptr && this->cbAttack->Checked &&
		this->tAutoAttack != nullptr && !this->tAutoAttack->Enabled) {
		this->tAutoAttack->Enabled = true;
		if (DBG_Macro) Log::WriteLineToConsole("攻击定时器已恢复");
	}
}

//No Breath (CAvatar::Update())
void MainForm::cbNoBreath_CheckedChanged(Object^ sender, EventArgs^ e) {
	if (this->cbNoBreath->Checked)
		WriteMemory(noBreathAddr, 1, 0x7C); //jl 0045233D [first byte]
	else
		WriteMemory(noBreathAddr, 1, 0x7D); //jnl 0045233D [first byte]
}

void MainForm::cbFullScreenPetLooting_CheckedChanged(Object^ sender, EventArgs^ e) {
	if (this->cbFullScreenPetLooting->Checked) {
		WriteMemory(fullScreenPetLooting1, 2, 0x90, 0x90);
		WriteMemory(fullScreenPetLooting2, 2, 0x90, 0x90);
	}
	else {
		WriteMemory(fullScreenPetLooting1, 2, 0x74, 0x1F);
		WriteMemory(fullScreenPetLooting2, 2, 0x74, 0x07);
	}
}

//Mob Auto Aggro (CVecCtrlMob::WorkUpdateActive())
void MainForm::cbMobAutoAggro_CheckedChanged(Object^ sender, EventArgs^ e) {
	if (this->cbMobAutoAggro->Checked)
		Jump(mobAutoAggroAddr, Assembly::MobAutoAggroHook, 0); //MobAutoAggroHook CodeCave
	else
		WriteMemory(mobAutoAggroAddr, 5, 0xE8, 0xD4, 0x4E, 0xFF, 0xFF); //call 009B19D0 (calls CVecCtrl::WorkUpdateActive())
}

//Remove at the end, but for now use it to test stuff out (test button on main form)
#pragma region testing

//typedef int(__stdcall *pfnCLogin__GetLocalMacAddressWithSerialNo)(void*);
//auto CLogin__GetLocalMacAddressWithSerialNo = (pfnCLogin__GetLocalMacAddressWithSerialNo)0x005FCDED;

void Timelapse::MainForm::bTestButton_Click(System::Object^  sender, System::EventArgs^  e) {
	/*void** result;
	CLogin__GetLocalMacAddressWithSerialNo(result);
	String^ test = gcnew String((char*)result); 
	if (String::IsNullOrEmpty(test))
		MessageBox::Show("Error! Empty string was returned");
	else
		MessageBox::Show(test);
		*/

	/*char result[300];
	char* str = *CItemInfo__GetMapString(*(PVOID*)CItemInfo, NULL, result, 100000000, 0);
	String^ test = Convert::ToString(str);
	if (String::IsNullOrEmpty(test))
		MessageBox::Show("Error! Empty string was returned");
	else
		MessageBox::Show(test); */

	/*//Displays 0th string, but crashes shortly after. What I wanted was the 2nd maplestring
	char** result;
	char* str = *StringPool__GetString(*(PVOID*)StringPool, nullptr, (char**)result, 2, 0);
	String^ test = gcnew String(str);

	if (String::IsNullOrEmpty(test))
		MessageBox::Show("Error! Empty string was returned");
	else
		MessageBox::Show(test);*/

	//char result[256];
	//Jump(0x0079E99E, GetStringHook, 0);
	/*Jump(0x0079EA53, GetStringRetValHook, 0);
	String^ test = gcnew String(maplestring);
	if (String::IsNullOrEmpty(test))
		MessageBox::Show("Error! Empty string was returned");
	else
		MessageBox::Show(test);*/
}

/*//Start of testing stuff
ULONG getStringValHookAddr = 0x0079E9A3;
ULONG getStringRetValHookAddr = 0x0079EA58;
char* maplestring;
__declspec(naked) static void __stdcall GetStringHook() {
	__asm {
		mov[ebp + 0x0C], 0x2
		push ecx
		and dword ptr[ebp - 0x10], 0x00
		jmp[getStringValHookAddr]
	}
} //Non working

__declspec(naked) static void __stdcall GetStringRetValHook() {
	__asm {
		push ebx
		mov ebx, [eax]
		mov[maplestring], ebx
		pop ebx
		mov eax, edi
		pop edi
		pop esi
		pop ebx
		jmp[getStringRetValHookAddr]
	}
} //Working

typedef char**(__stdcall* pfnStringPool__GetString)(PVOID, PVOID, char**, UINT, UINT);	//typedef ZXString<char>*(__stdcall* StringPool__GetString_t)(PVOID, PVOID, ZXString<char>*, UINT);
auto StringPool__GetString = (pfnStringPool__GetString)0x0079E993;	//0x00406455;

typedef char**(__stdcall *pfnCItemInfo__GetMapString)(PVOID, PVOID, char*, UINT, const char*);
auto CItemInfo__GetMapString = (pfnCItemInfo__GetMapString)0x005CF792;*/

void MainForm::WndProc(Message% m)
{

	if (m.Msg == 0x0312)
	{
		if (m.WParam.ToInt32() == HOTKEY_ID)
		{
			// 切换窗口可见性
			this->Visible = !this->Visible;
			if (this->Visible)
			{
				this->Activate();   // 让窗口获得焦点
			}
			return;   // 已处理，不再调用基类
		}
	}
	__super::WndProc(m);
}

#pragma endregion