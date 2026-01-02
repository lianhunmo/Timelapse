#pragma once

namespace Timelapse {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	public ref class MainForm : public System::Windows::Forms::Form {

	public:
		static MainForm ^TheInstance;
		MainForm() {
			InitializeComponent();
			TheInstance = this;
		}
	protected:
		/// <summary>
		/// Clean up any resources being used.
		/// </summary>
		~MainForm()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::MenuStrip^  MenuStrip;
	private: System::Windows::Forms::ToolStripMenuItem^  fileToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^  closeMapleStoryToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^  mapleStoryToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^  hideMSWindowToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^  injectDllToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^  helpToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^  aboutToolStripMenuItem;
	private: System::Windows::Forms::Label^  label1;
	private: System::Windows::Forms::Label^  lbTitle;
	private: System::Windows::Forms::PictureBox^  pictureBox2;
	private: System::Windows::Forms::Panel^  pnlFull;
	private: System::Windows::Forms::Button^  btnClose;
	private: System::Windows::Forms::Button^  btnMinimize;
	private: System::Windows::Forms::Panel^  pnlMiddle;
	private: System::Windows::Forms::Label^  label19;
	private: System::Windows::Forms::Label^  label18;
	private: System::Windows::Forms::Label^  label17;
	private: System::Windows::Forms::Label^  label16;
	private: System::Windows::Forms::Label^  label15;
	private: System::Windows::Forms::Label^  label14;
	private: System::Windows::Forms::Label^  label13;
	private: System::Windows::Forms::Label^  label12;
	private: System::Windows::Forms::Label^  label11;
	private: System::Windows::Forms::Label^  label10;
	private: System::Windows::Forms::Label^  label9;
	private: System::Windows::Forms::Label^  label8;
	private: System::Windows::Forms::Label^  label7;
	private: System::Windows::Forms::Label^  label6;
	private: System::Windows::Forms::Label^  label5;
	private: System::Windows::Forms::Label^  label4;
	private: System::Windows::Forms::Label^  label3;
	private: System::Windows::Forms::Label^  label21;
	private: System::Windows::Forms::Label^  label25;
	private: System::Windows::Forms::Label^  label24;
	private: System::Windows::Forms::Label^  label23;
	private: System::Windows::Forms::Label^  label22;
	private: System::Windows::Forms::Label^  label20;
	private: System::Windows::Forms::Label^  lbActive;
	private: System::Windows::Forms::Label^  lbThreadID;
	private: System::Windows::Forms::Label^  lbNPCCount;
	private: System::Windows::Forms::Label^  lbPortalCount;
	private: System::Windows::Forms::Label^  lbItemCount;
	private: System::Windows::Forms::Label^  lbMobCount;
	private: System::Windows::Forms::Label^  lbPeopleCount;
	private: System::Windows::Forms::Label^  lbBreathCount;
	private: System::Windows::Forms::Label^  lbBuffCount;
	private: System::Windows::Forms::Label^  lbAttackCount;
	private: System::Windows::Forms::Label^  lbMousePos;
	private: System::Windows::Forms::Label^  lbCharPos;
	private: System::Windows::Forms::Label^  lbMapID;
	private: System::Windows::Forms::Label^  lbChannel;
	private: System::Windows::Forms::Label^  lbWorld;
	private: System::Windows::Forms::Label^  lbMesos;
	private: System::Windows::Forms::Label^  lbEXP;
	private: System::Windows::Forms::Label^  lbMP;
	private: System::Windows::Forms::Label^  lbHP;
	private: System::Windows::Forms::Label^  lbJob;
	private: System::Windows::Forms::Label^  lbLevel;
	private: System::Windows::Forms::Label^  lbCharName;
	private: System::Windows::Forms::Timer^  GUITimer;
	public: System::Windows::Forms::Label^  lbMapName;
	private:















	private: System::Windows::Forms::Label^  lbInactive;



















private:








































	private: System::Windows::Forms::ToolStripMenuItem^  openSettingsToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^  saveSettingsToolStripMenuItem;


















































	public: System::Windows::Forms::Timer^  AutoCCCSTimer;













private:

private:




























































































































































	public: System::Windows::Forms::Button^  bTestButton;




























	private: System::Windows::Forms::Label^  lbCharFoothold;
	private: System::Windows::Forms::Label^  label96;
	private: System::Windows::Forms::Label^  lbCharAnimation;
	private: System::Windows::Forms::Label^  label94;
	private: System::Windows::Forms::Label^  lbWalls;
	private: System::Windows::Forms::Label^  label92;














	private: System::Windows::Forms::ToolStripMenuItem^  embedMSWindowToolStripMenuItem;







	private: System::Windows::Forms::Timer^  tAutoAttack;
	private: System::Windows::Forms::Timer^  tAutoLoot;







private: System::Windows::Forms::ToolStripMenuItem^  pauseMSToolStripMenuItem;

private:

private:

public: System::Windows::Forms::Timer^  tPacketLog;
private: System::Windows::Forms::TabControl^ tabControl1;
public:





private:
private: System::Windows::Forms::TabPage^ tabPage2;
public:
private: System::Windows::Forms::TabControl^ tabControl3;
private: System::Windows::Forms::TabPage^ tabPage11;
private: System::Windows::Forms::Button^ bBuffEnableAll;
private: System::Windows::Forms::Button^ bBuffDisableAll;
private: System::Windows::Forms::Button^ bBuffRemove;
private: System::Windows::Forms::Button^ bBuffClear;
private: System::Windows::Forms::Panel^ panel5;
private: System::Windows::Forms::TextBox^ tbBuffName;
private: System::Windows::Forms::Button^ bBuffAdd;
private: System::Windows::Forms::TextBox^ tbBuffInterval;
private: System::Windows::Forms::Label^ label40;
private: System::Windows::Forms::Label^ label41;
private: System::Windows::Forms::ComboBox^ comboBuffKey;
private: System::Windows::Forms::ListView^ lvBuff;
private: System::Windows::Forms::ColumnHeader^ lvBuffHeaderName;
private: System::Windows::Forms::ColumnHeader^ lvBuffHeaderKey;
private: System::Windows::Forms::ColumnHeader^ lvBuffHeaderInterval;
private: System::Windows::Forms::Panel^ panel2;
private: System::Windows::Forms::TextBox^ MPPotDelay;
private: System::Windows::Forms::TextBox^ HPPotDelay;
private: System::Windows::Forms::Label^ label93;
private: System::Windows::Forms::Label^ label91;
private: System::Windows::Forms::TextBox^ tbAttackInterval;
public: System::Windows::Forms::TextBox^ tbAttackMob;
private:
private: System::Windows::Forms::Label^ label28;
public:
private: System::Windows::Forms::Label^ label27;
private: System::Windows::Forms::Label^ label30;
private: System::Windows::Forms::Label^ label26;
private: System::Windows::Forms::ComboBox^ comboAttackKey;
private: System::Windows::Forms::ComboBox^ comboMPKey;
private: System::Windows::Forms::CheckBox^ cbAttack;
private: System::Windows::Forms::ComboBox^ comboHPKey;
public: System::Windows::Forms::TextBox^ tbMP;
private:
public: System::Windows::Forms::TextBox^ tbHP;
private: System::Windows::Forms::CheckBox^ cbHP;
public:
private: System::Windows::Forms::CheckBox^ cbMP;

public:
















private:

private:
public:
	private: System::ComponentModel::IContainer^  components;
#pragma region Windows Form Designer generated code
		/// <summary>
		/// Required method for Designer support - do not modify
		/// the contents of this method with the code editor.
		/// </summary>
		void InitializeComponent() {
			this->components = (gcnew System::ComponentModel::Container());
			System::ComponentModel::ComponentResourceManager^ resources = (gcnew System::ComponentModel::ComponentResourceManager(MainForm::typeid));
			this->MenuStrip = (gcnew System::Windows::Forms::MenuStrip());
			this->fileToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->openSettingsToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->saveSettingsToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->closeMapleStoryToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->mapleStoryToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->embedMSWindowToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->hideMSWindowToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->pauseMSToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->injectDllToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->helpToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->aboutToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->lbTitle = (gcnew System::Windows::Forms::Label());
			this->pictureBox2 = (gcnew System::Windows::Forms::PictureBox());
			this->pnlFull = (gcnew System::Windows::Forms::Panel());
			this->lbMapName = (gcnew System::Windows::Forms::Label());
			this->label21 = (gcnew System::Windows::Forms::Label());
			this->btnMinimize = (gcnew System::Windows::Forms::Button());
			this->pnlMiddle = (gcnew System::Windows::Forms::Panel());
			this->lbCharFoothold = (gcnew System::Windows::Forms::Label());
			this->label96 = (gcnew System::Windows::Forms::Label());
			this->lbCharAnimation = (gcnew System::Windows::Forms::Label());
			this->label94 = (gcnew System::Windows::Forms::Label());
			this->lbWalls = (gcnew System::Windows::Forms::Label());
			this->label92 = (gcnew System::Windows::Forms::Label());
			this->bTestButton = (gcnew System::Windows::Forms::Button());
			this->lbInactive = (gcnew System::Windows::Forms::Label());
			this->lbActive = (gcnew System::Windows::Forms::Label());
			this->lbThreadID = (gcnew System::Windows::Forms::Label());
			this->lbNPCCount = (gcnew System::Windows::Forms::Label());
			this->lbPortalCount = (gcnew System::Windows::Forms::Label());
			this->lbItemCount = (gcnew System::Windows::Forms::Label());
			this->lbMobCount = (gcnew System::Windows::Forms::Label());
			this->lbPeopleCount = (gcnew System::Windows::Forms::Label());
			this->lbBreathCount = (gcnew System::Windows::Forms::Label());
			this->lbBuffCount = (gcnew System::Windows::Forms::Label());
			this->lbAttackCount = (gcnew System::Windows::Forms::Label());
			this->lbMousePos = (gcnew System::Windows::Forms::Label());
			this->lbCharPos = (gcnew System::Windows::Forms::Label());
			this->lbMapID = (gcnew System::Windows::Forms::Label());
			this->lbChannel = (gcnew System::Windows::Forms::Label());
			this->lbWorld = (gcnew System::Windows::Forms::Label());
			this->lbMesos = (gcnew System::Windows::Forms::Label());
			this->lbEXP = (gcnew System::Windows::Forms::Label());
			this->lbMP = (gcnew System::Windows::Forms::Label());
			this->lbHP = (gcnew System::Windows::Forms::Label());
			this->lbJob = (gcnew System::Windows::Forms::Label());
			this->lbLevel = (gcnew System::Windows::Forms::Label());
			this->lbCharName = (gcnew System::Windows::Forms::Label());
			this->label25 = (gcnew System::Windows::Forms::Label());
			this->label24 = (gcnew System::Windows::Forms::Label());
			this->label23 = (gcnew System::Windows::Forms::Label());
			this->label22 = (gcnew System::Windows::Forms::Label());
			this->label20 = (gcnew System::Windows::Forms::Label());
			this->label19 = (gcnew System::Windows::Forms::Label());
			this->label18 = (gcnew System::Windows::Forms::Label());
			this->label17 = (gcnew System::Windows::Forms::Label());
			this->label16 = (gcnew System::Windows::Forms::Label());
			this->label15 = (gcnew System::Windows::Forms::Label());
			this->label14 = (gcnew System::Windows::Forms::Label());
			this->label13 = (gcnew System::Windows::Forms::Label());
			this->label12 = (gcnew System::Windows::Forms::Label());
			this->label11 = (gcnew System::Windows::Forms::Label());
			this->label10 = (gcnew System::Windows::Forms::Label());
			this->label9 = (gcnew System::Windows::Forms::Label());
			this->label8 = (gcnew System::Windows::Forms::Label());
			this->label7 = (gcnew System::Windows::Forms::Label());
			this->label6 = (gcnew System::Windows::Forms::Label());
			this->label5 = (gcnew System::Windows::Forms::Label());
			this->label4 = (gcnew System::Windows::Forms::Label());
			this->label3 = (gcnew System::Windows::Forms::Label());
			this->btnClose = (gcnew System::Windows::Forms::Button());
			this->GUITimer = (gcnew System::Windows::Forms::Timer(this->components));
			this->AutoCCCSTimer = (gcnew System::Windows::Forms::Timer(this->components));
			this->tAutoAttack = (gcnew System::Windows::Forms::Timer(this->components));
			this->tAutoLoot = (gcnew System::Windows::Forms::Timer(this->components));
			this->tPacketLog = (gcnew System::Windows::Forms::Timer(this->components));
			this->tabPage2 = (gcnew System::Windows::Forms::TabPage());
			this->panel2 = (gcnew System::Windows::Forms::Panel());
			this->cbMP = (gcnew System::Windows::Forms::CheckBox());
			this->cbHP = (gcnew System::Windows::Forms::CheckBox());
			this->tbHP = (gcnew System::Windows::Forms::TextBox());
			this->tbMP = (gcnew System::Windows::Forms::TextBox());
			this->comboHPKey = (gcnew System::Windows::Forms::ComboBox());
			this->cbAttack = (gcnew System::Windows::Forms::CheckBox());
			this->comboMPKey = (gcnew System::Windows::Forms::ComboBox());
			this->comboAttackKey = (gcnew System::Windows::Forms::ComboBox());
			this->label26 = (gcnew System::Windows::Forms::Label());
			this->label30 = (gcnew System::Windows::Forms::Label());
			this->label27 = (gcnew System::Windows::Forms::Label());
			this->label28 = (gcnew System::Windows::Forms::Label());
			this->tbAttackMob = (gcnew System::Windows::Forms::TextBox());
			this->tbAttackInterval = (gcnew System::Windows::Forms::TextBox());
			this->label91 = (gcnew System::Windows::Forms::Label());
			this->label93 = (gcnew System::Windows::Forms::Label());
			this->HPPotDelay = (gcnew System::Windows::Forms::TextBox());
			this->MPPotDelay = (gcnew System::Windows::Forms::TextBox());
			this->tabControl3 = (gcnew System::Windows::Forms::TabControl());
			this->tabPage11 = (gcnew System::Windows::Forms::TabPage());
			this->lvBuff = (gcnew System::Windows::Forms::ListView());
			this->lvBuffHeaderName = (gcnew System::Windows::Forms::ColumnHeader());
			this->lvBuffHeaderKey = (gcnew System::Windows::Forms::ColumnHeader());
			this->lvBuffHeaderInterval = (gcnew System::Windows::Forms::ColumnHeader());
			this->panel5 = (gcnew System::Windows::Forms::Panel());
			this->comboBuffKey = (gcnew System::Windows::Forms::ComboBox());
			this->label41 = (gcnew System::Windows::Forms::Label());
			this->label40 = (gcnew System::Windows::Forms::Label());
			this->tbBuffInterval = (gcnew System::Windows::Forms::TextBox());
			this->bBuffAdd = (gcnew System::Windows::Forms::Button());
			this->tbBuffName = (gcnew System::Windows::Forms::TextBox());
			this->bBuffClear = (gcnew System::Windows::Forms::Button());
			this->bBuffRemove = (gcnew System::Windows::Forms::Button());
			this->bBuffDisableAll = (gcnew System::Windows::Forms::Button());
			this->bBuffEnableAll = (gcnew System::Windows::Forms::Button());
			this->tabControl1 = (gcnew System::Windows::Forms::TabControl());
			this->MenuStrip->SuspendLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox2))->BeginInit();
			this->pnlFull->SuspendLayout();
			this->pnlMiddle->SuspendLayout();
			this->tabPage2->SuspendLayout();
			this->panel2->SuspendLayout();
			this->tabControl3->SuspendLayout();
			this->tabPage11->SuspendLayout();
			this->panel5->SuspendLayout();
			this->tabControl1->SuspendLayout();
			this->SuspendLayout();
			// 
			// MenuStrip
			// 
			this->MenuStrip->BackColor = System::Drawing::Color::Transparent;
			this->MenuStrip->Dock = System::Windows::Forms::DockStyle::None;
			this->MenuStrip->ForeColor = System::Drawing::Color::White;
			this->MenuStrip->ImageScalingSize = System::Drawing::Size(32, 32);
			this->MenuStrip->Items->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(3) {
				this->fileToolStripMenuItem,
					this->mapleStoryToolStripMenuItem, this->helpToolStripMenuItem
			});
			this->MenuStrip->Location = System::Drawing::Point(0, 2);
			this->MenuStrip->Name = L"MenuStrip";
			this->MenuStrip->Size = System::Drawing::Size(224, 28);
			this->MenuStrip->TabIndex = 1;
			this->MenuStrip->Text = L"menuStrip1";
			// 
			// fileToolStripMenuItem
			// 
			this->fileToolStripMenuItem->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(64)),
				static_cast<System::Int32>(static_cast<System::Byte>(64)), static_cast<System::Int32>(static_cast<System::Byte>(64)));
			this->fileToolStripMenuItem->DropDownItems->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(3) {
				this->openSettingsToolStripMenuItem,
					this->saveSettingsToolStripMenuItem, this->closeMapleStoryToolStripMenuItem
			});
			this->fileToolStripMenuItem->Name = L"fileToolStripMenuItem";
			this->fileToolStripMenuItem->Size = System::Drawing::Size(48, 24);
			this->fileToolStripMenuItem->Text = L"File";
			// 
			// openSettingsToolStripMenuItem
			// 
			this->openSettingsToolStripMenuItem->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(19)),
				static_cast<System::Int32>(static_cast<System::Byte>(19)), static_cast<System::Int32>(static_cast<System::Byte>(19)));
			this->openSettingsToolStripMenuItem->ForeColor = System::Drawing::Color::White;
			this->openSettingsToolStripMenuItem->Name = L"openSettingsToolStripMenuItem";
			this->openSettingsToolStripMenuItem->Size = System::Drawing::Size(224, 26);
			this->openSettingsToolStripMenuItem->Text = L"Open Settings";
			this->openSettingsToolStripMenuItem->Click += gcnew System::EventHandler(this, &MainForm::loadSettingsToolStripMenuItem_Click);
			// 
			// saveSettingsToolStripMenuItem
			// 
			this->saveSettingsToolStripMenuItem->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(19)),
				static_cast<System::Int32>(static_cast<System::Byte>(19)), static_cast<System::Int32>(static_cast<System::Byte>(19)));
			this->saveSettingsToolStripMenuItem->ForeColor = System::Drawing::Color::White;
			this->saveSettingsToolStripMenuItem->Name = L"saveSettingsToolStripMenuItem";
			this->saveSettingsToolStripMenuItem->Size = System::Drawing::Size(224, 26);
			this->saveSettingsToolStripMenuItem->Text = L"Save Settings";
			this->saveSettingsToolStripMenuItem->Click += gcnew System::EventHandler(this, &MainForm::saveSettingsToolStripMenuItem_Click);
			// 
			// closeMapleStoryToolStripMenuItem
			// 
			this->closeMapleStoryToolStripMenuItem->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(19)),
				static_cast<System::Int32>(static_cast<System::Byte>(19)), static_cast<System::Int32>(static_cast<System::Byte>(19)));
			this->closeMapleStoryToolStripMenuItem->ForeColor = System::Drawing::Color::White;
			this->closeMapleStoryToolStripMenuItem->Name = L"closeMapleStoryToolStripMenuItem";
			this->closeMapleStoryToolStripMenuItem->Size = System::Drawing::Size(224, 26);
			this->closeMapleStoryToolStripMenuItem->Text = L"&Close MapleStory";
			this->closeMapleStoryToolStripMenuItem->Click += gcnew System::EventHandler(this, &MainForm::closeMapleStoryToolStripMenuItem_Click);
			// 
			// mapleStoryToolStripMenuItem
			// 
			this->mapleStoryToolStripMenuItem->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(64)),
				static_cast<System::Int32>(static_cast<System::Byte>(64)), static_cast<System::Int32>(static_cast<System::Byte>(64)));
			this->mapleStoryToolStripMenuItem->DropDownItems->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(4) {
				this->embedMSWindowToolStripMenuItem,
					this->hideMSWindowToolStripMenuItem, this->pauseMSToolStripMenuItem, this->injectDllToolStripMenuItem
			});
			this->mapleStoryToolStripMenuItem->Name = L"mapleStoryToolStripMenuItem";
			this->mapleStoryToolStripMenuItem->Size = System::Drawing::Size(108, 24);
			this->mapleStoryToolStripMenuItem->Text = L"MapleStory";
			// 
			// embedMSWindowToolStripMenuItem
			// 
			this->embedMSWindowToolStripMenuItem->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(19)),
				static_cast<System::Int32>(static_cast<System::Byte>(19)), static_cast<System::Int32>(static_cast<System::Byte>(19)));
			this->embedMSWindowToolStripMenuItem->ForeColor = System::Drawing::Color::White;
			this->embedMSWindowToolStripMenuItem->Name = L"embedMSWindowToolStripMenuItem";
			this->embedMSWindowToolStripMenuItem->Size = System::Drawing::Size(235, 26);
			this->embedMSWindowToolStripMenuItem->Text = L"Embed MS Window";
			this->embedMSWindowToolStripMenuItem->Click += gcnew System::EventHandler(this, &MainForm::embedMSWindowToolStripMenuItem_Click);
			// 
			// hideMSWindowToolStripMenuItem
			// 
			this->hideMSWindowToolStripMenuItem->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(19)),
				static_cast<System::Int32>(static_cast<System::Byte>(19)), static_cast<System::Int32>(static_cast<System::Byte>(19)));
			this->hideMSWindowToolStripMenuItem->ForeColor = System::Drawing::Color::White;
			this->hideMSWindowToolStripMenuItem->Name = L"hideMSWindowToolStripMenuItem";
			this->hideMSWindowToolStripMenuItem->Size = System::Drawing::Size(235, 26);
			this->hideMSWindowToolStripMenuItem->Text = L"Hide MS Window";
			this->hideMSWindowToolStripMenuItem->Click += gcnew System::EventHandler(this, &MainForm::hideMSWindowToolStripMenuItem_Click);
			// 
			// pauseMSToolStripMenuItem
			// 
			this->pauseMSToolStripMenuItem->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(19)),
				static_cast<System::Int32>(static_cast<System::Byte>(19)), static_cast<System::Int32>(static_cast<System::Byte>(19)));
			this->pauseMSToolStripMenuItem->ForeColor = System::Drawing::Color::White;
			this->pauseMSToolStripMenuItem->Name = L"pauseMSToolStripMenuItem";
			this->pauseMSToolStripMenuItem->Size = System::Drawing::Size(235, 26);
			this->pauseMSToolStripMenuItem->Text = L"Pause MS";
			this->pauseMSToolStripMenuItem->Click += gcnew System::EventHandler(this, &MainForm::pauseMSToolStripMenuItem_Click);
			// 
			// injectDllToolStripMenuItem
			// 
			this->injectDllToolStripMenuItem->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(19)),
				static_cast<System::Int32>(static_cast<System::Byte>(19)), static_cast<System::Int32>(static_cast<System::Byte>(19)));
			this->injectDllToolStripMenuItem->ForeColor = System::Drawing::Color::White;
			this->injectDllToolStripMenuItem->Name = L"injectDllToolStripMenuItem";
			this->injectDllToolStripMenuItem->Size = System::Drawing::Size(235, 26);
			this->injectDllToolStripMenuItem->Text = L"Inject Dll";
			// 
			// helpToolStripMenuItem
			// 
			this->helpToolStripMenuItem->DropDownItems->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(1) { this->aboutToolStripMenuItem });
			this->helpToolStripMenuItem->Name = L"helpToolStripMenuItem";
			this->helpToolStripMenuItem->Size = System::Drawing::Size(58, 24);
			this->helpToolStripMenuItem->Text = L"Help";
			// 
			// aboutToolStripMenuItem
			// 
			this->aboutToolStripMenuItem->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(19)),
				static_cast<System::Int32>(static_cast<System::Byte>(19)), static_cast<System::Int32>(static_cast<System::Byte>(19)));
			this->aboutToolStripMenuItem->ForeColor = System::Drawing::Color::White;
			this->aboutToolStripMenuItem->Name = L"aboutToolStripMenuItem";
			this->aboutToolStripMenuItem->Size = System::Drawing::Size(224, 26);
			this->aboutToolStripMenuItem->Text = L"&About";
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(64)), static_cast<System::Int32>(static_cast<System::Byte>(64)),
				static_cast<System::Int32>(static_cast<System::Byte>(64)));
			this->label1->Font = (gcnew System::Drawing::Font(L"Tahoma", 6.75F));
			this->label1->ForeColor = System::Drawing::Color::Gray;
			this->label1->Location = System::Drawing::Point(645, 2);
			this->label1->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(89, 28);
			this->label1->TabIndex = 3;
			this->label1->Text = L"MS Version: 83\r\nPrivate Servers";
			this->label1->MouseDown += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::pnlFull_MouseDown);
			this->label1->MouseMove += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::pnlFull_MouseMove);
			this->label1->MouseUp += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::pnlFull_MouseUp);
			// 
			// lbTitle
			// 
			this->lbTitle->Anchor = System::Windows::Forms::AnchorStyles::None;
			this->lbTitle->AutoSize = true;
			this->lbTitle->Font = (gcnew System::Drawing::Font(L"Tahoma", 9.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->lbTitle->ForeColor = System::Drawing::Color::Black;
			this->lbTitle->Location = System::Drawing::Point(39, 9);
			this->lbTitle->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->lbTitle->Name = L"lbTitle";
			this->lbTitle->Size = System::Drawing::Size(161, 21);
			this->lbTitle->TabIndex = 12;
			this->lbTitle->Text = L"Timelapse Trainer";
			this->lbTitle->MouseDown += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::pnlFull_MouseDown);
			this->lbTitle->MouseMove += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::pnlFull_MouseMove);
			this->lbTitle->MouseUp += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::pnlFull_MouseUp);
			// 
			// pictureBox2
			// 
			this->pictureBox2->Anchor = System::Windows::Forms::AnchorStyles::None;
			this->pictureBox2->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"pictureBox2.Image")));
			this->pictureBox2->Location = System::Drawing::Point(9, 7);
			this->pictureBox2->Margin = System::Windows::Forms::Padding(4, 3, 4, 3);
			this->pictureBox2->Name = L"pictureBox2";
			this->pictureBox2->Size = System::Drawing::Size(27, 24);
			this->pictureBox2->SizeMode = System::Windows::Forms::PictureBoxSizeMode::StretchImage;
			this->pictureBox2->TabIndex = 11;
			this->pictureBox2->TabStop = false;
			this->pictureBox2->MouseDown += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::pnlFull_MouseDown);
			this->pictureBox2->MouseMove += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::pnlFull_MouseMove);
			this->pictureBox2->MouseUp += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::pnlFull_MouseUp);
			// 
			// pnlFull
			// 
			this->pnlFull->BackColor = System::Drawing::Color::White;
			this->pnlFull->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->pnlFull->Controls->Add(this->lbTitle);
			this->pnlFull->Controls->Add(this->lbMapName);
			this->pnlFull->Controls->Add(this->pictureBox2);
			this->pnlFull->Controls->Add(this->label21);
			this->pnlFull->Controls->Add(this->btnMinimize);
			this->pnlFull->Controls->Add(this->pnlMiddle);
			this->pnlFull->Controls->Add(this->btnClose);
			this->pnlFull->Font = (gcnew System::Drawing::Font(L"Tahoma", 8.25F));
			this->pnlFull->ForeColor = System::Drawing::Color::White;
			this->pnlFull->Location = System::Drawing::Point(0, 0);
			this->pnlFull->Margin = System::Windows::Forms::Padding(4, 3, 4, 3);
			this->pnlFull->Name = L"pnlFull";
			this->pnlFull->Size = System::Drawing::Size(746, 577);
			this->pnlFull->TabIndex = 13;
			this->pnlFull->MouseDown += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::pnlFull_MouseDown);
			this->pnlFull->MouseMove += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::pnlFull_MouseMove);
			this->pnlFull->MouseUp += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::pnlFull_MouseUp);
			// 
			// lbMapName
			// 
			this->lbMapName->AutoSize = true;
			this->lbMapName->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(19)), static_cast<System::Int32>(static_cast<System::Byte>(19)),
				static_cast<System::Int32>(static_cast<System::Byte>(19)));
			this->lbMapName->Font = (gcnew System::Drawing::Font(L"Tahoma", 8.25F));
			this->lbMapName->ForeColor = System::Drawing::Color::Silver;
			this->lbMapName->Location = System::Drawing::Point(87, 553);
			this->lbMapName->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->lbMapName->Name = L"lbMapName";
			this->lbMapName->Size = System::Drawing::Size(66, 17);
			this->lbMapName->TabIndex = 42;
			this->lbMapName->Text = L"Waiting...";
			this->lbMapName->MouseDown += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::pnlFull_MouseDown);
			this->lbMapName->MouseMove += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::pnlFull_MouseMove);
			this->lbMapName->MouseUp += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::pnlFull_MouseUp);
			// 
			// label21
			// 
			this->label21->AutoSize = true;
			this->label21->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(19)), static_cast<System::Int32>(static_cast<System::Byte>(19)),
				static_cast<System::Int32>(static_cast<System::Byte>(19)));
			this->label21->Font = (gcnew System::Drawing::Font(L"Tahoma", 8.25F));
			this->label21->ForeColor = System::Drawing::Color::Silver;
			this->label21->Location = System::Drawing::Point(7, 553);
			this->label21->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label21->Name = L"label21";
			this->label21->Size = System::Drawing::Size(77, 17);
			this->label21->TabIndex = 22;
			this->label21->Text = L"Map Name:";
			this->label21->MouseDown += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::pnlFull_MouseDown);
			this->label21->MouseMove += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::pnlFull_MouseMove);
			this->label21->MouseUp += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::pnlFull_MouseUp);
			// 
			// btnMinimize
			// 
			this->btnMinimize->FlatAppearance->BorderColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(64)),
				static_cast<System::Int32>(static_cast<System::Byte>(64)), static_cast<System::Int32>(static_cast<System::Byte>(64)));
			this->btnMinimize->FlatAppearance->BorderSize = 0;
			this->btnMinimize->FlatAppearance->MouseDownBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(31)),
				static_cast<System::Int32>(static_cast<System::Byte>(31)), static_cast<System::Int32>(static_cast<System::Byte>(31)));
			this->btnMinimize->FlatAppearance->MouseOverBackColor = System::Drawing::Color::Transparent;
			this->btnMinimize->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnMinimize->Font = (gcnew System::Drawing::Font(L"Lucida Console", 14.25F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->btnMinimize->ForeColor = System::Drawing::Color::Silver;
			this->btnMinimize->Location = System::Drawing::Point(659, -1);
			this->btnMinimize->Margin = System::Windows::Forms::Padding(4, 3, 4, 3);
			this->btnMinimize->Name = L"btnMinimize";
			this->btnMinimize->Size = System::Drawing::Size(39, 33);
			this->btnMinimize->TabIndex = 9;
			this->btnMinimize->Text = L"_";
			this->btnMinimize->UseVisualStyleBackColor = false;
			this->btnMinimize->Click += gcnew System::EventHandler(this, &MainForm::btnMinimize_Click);
			// 
			// pnlMiddle
			// 
			this->pnlMiddle->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(64)), static_cast<System::Int32>(static_cast<System::Byte>(64)),
				static_cast<System::Int32>(static_cast<System::Byte>(64)));
			this->pnlMiddle->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->pnlMiddle->Controls->Add(this->lbCharFoothold);
			this->pnlMiddle->Controls->Add(this->label96);
			this->pnlMiddle->Controls->Add(this->lbCharAnimation);
			this->pnlMiddle->Controls->Add(this->label94);
			this->pnlMiddle->Controls->Add(this->lbWalls);
			this->pnlMiddle->Controls->Add(this->label92);
			this->pnlMiddle->Controls->Add(this->bTestButton);
			this->pnlMiddle->Controls->Add(this->lbInactive);
			this->pnlMiddle->Controls->Add(this->lbActive);
			this->pnlMiddle->Controls->Add(this->lbThreadID);
			this->pnlMiddle->Controls->Add(this->lbNPCCount);
			this->pnlMiddle->Controls->Add(this->lbPortalCount);
			this->pnlMiddle->Controls->Add(this->lbItemCount);
			this->pnlMiddle->Controls->Add(this->lbMobCount);
			this->pnlMiddle->Controls->Add(this->lbPeopleCount);
			this->pnlMiddle->Controls->Add(this->lbBreathCount);
			this->pnlMiddle->Controls->Add(this->lbBuffCount);
			this->pnlMiddle->Controls->Add(this->lbAttackCount);
			this->pnlMiddle->Controls->Add(this->lbMousePos);
			this->pnlMiddle->Controls->Add(this->lbCharPos);
			this->pnlMiddle->Controls->Add(this->lbMapID);
			this->pnlMiddle->Controls->Add(this->lbChannel);
			this->pnlMiddle->Controls->Add(this->lbWorld);
			this->pnlMiddle->Controls->Add(this->lbMesos);
			this->pnlMiddle->Controls->Add(this->lbEXP);
			this->pnlMiddle->Controls->Add(this->lbMP);
			this->pnlMiddle->Controls->Add(this->lbHP);
			this->pnlMiddle->Controls->Add(this->lbJob);
			this->pnlMiddle->Controls->Add(this->lbLevel);
			this->pnlMiddle->Controls->Add(this->lbCharName);
			this->pnlMiddle->Controls->Add(this->label25);
			this->pnlMiddle->Controls->Add(this->label24);
			this->pnlMiddle->Controls->Add(this->label23);
			this->pnlMiddle->Controls->Add(this->label22);
			this->pnlMiddle->Controls->Add(this->label20);
			this->pnlMiddle->Controls->Add(this->label19);
			this->pnlMiddle->Controls->Add(this->label18);
			this->pnlMiddle->Controls->Add(this->label17);
			this->pnlMiddle->Controls->Add(this->label16);
			this->pnlMiddle->Controls->Add(this->label15);
			this->pnlMiddle->Controls->Add(this->label14);
			this->pnlMiddle->Controls->Add(this->label13);
			this->pnlMiddle->Controls->Add(this->label12);
			this->pnlMiddle->Controls->Add(this->label11);
			this->pnlMiddle->Controls->Add(this->label10);
			this->pnlMiddle->Controls->Add(this->label9);
			this->pnlMiddle->Controls->Add(this->label8);
			this->pnlMiddle->Controls->Add(this->label7);
			this->pnlMiddle->Controls->Add(this->label6);
			this->pnlMiddle->Controls->Add(this->label5);
			this->pnlMiddle->Controls->Add(this->label4);
			this->pnlMiddle->Controls->Add(this->label3);
			this->pnlMiddle->Controls->Add(this->label1);
			this->pnlMiddle->Controls->Add(this->MenuStrip);
			this->pnlMiddle->Controls->Add(this->tabControl1);
			this->pnlMiddle->Location = System::Drawing::Point(0, 32);
			this->pnlMiddle->Margin = System::Windows::Forms::Padding(4, 3, 4, 3);
			this->pnlMiddle->Name = L"pnlMiddle";
			this->pnlMiddle->Size = System::Drawing::Size(746, 513);
			this->pnlMiddle->TabIndex = 3;
			this->pnlMiddle->MouseDown += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::pnlFull_MouseDown);
			this->pnlMiddle->MouseMove += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::pnlFull_MouseMove);
			this->pnlMiddle->MouseUp += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::pnlFull_MouseUp);
			// 
			// lbCharFoothold
			// 
			this->lbCharFoothold->AutoSize = true;
			this->lbCharFoothold->Font = (gcnew System::Drawing::Font(L"Tahoma", 8.25F));
			this->lbCharFoothold->ForeColor = System::Drawing::Color::SkyBlue;
			this->lbCharFoothold->Location = System::Drawing::Point(649, 273);
			this->lbCharFoothold->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->lbCharFoothold->Name = L"lbCharFoothold";
			this->lbCharFoothold->Size = System::Drawing::Size(32, 17);
			this->lbCharFoothold->TabIndex = 59;
			this->lbCharFoothold->Text = L"000";
			// 
			// label96
			// 
			this->label96->AutoSize = true;
			this->label96->Font = (gcnew System::Drawing::Font(L"Tahoma", 8.25F));
			this->label96->Location = System::Drawing::Point(540, 275);
			this->label96->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label96->Name = L"label96";
			this->label96->Size = System::Drawing::Size(100, 17);
			this->label96->TabIndex = 58;
			this->label96->Text = L"Char Foothold:";
			// 
			// lbCharAnimation
			// 
			this->lbCharAnimation->AutoSize = true;
			this->lbCharAnimation->Font = (gcnew System::Drawing::Font(L"Tahoma", 8.25F));
			this->lbCharAnimation->ForeColor = System::Drawing::Color::Chartreuse;
			this->lbCharAnimation->Location = System::Drawing::Point(655, 292);
			this->lbCharAnimation->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->lbCharAnimation->Name = L"lbCharAnimation";
			this->lbCharAnimation->Size = System::Drawing::Size(32, 17);
			this->lbCharAnimation->TabIndex = 57;
			this->lbCharAnimation->Text = L"000";
			// 
			// label94
			// 
			this->label94->AutoSize = true;
			this->label94->Font = (gcnew System::Drawing::Font(L"Tahoma", 8.25F));
			this->label94->Location = System::Drawing::Point(540, 292);
			this->label94->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label94->Name = L"label94";
			this->label94->Size = System::Drawing::Size(106, 17);
			this->label94->TabIndex = 56;
			this->label94->Text = L"Char Animation:";
			// 
			// lbWalls
			// 
			this->lbWalls->AutoSize = true;
			this->lbWalls->Font = (gcnew System::Drawing::Font(L"Tahoma", 8.25F));
			this->lbWalls->ForeColor = System::Drawing::Color::MediumOrchid;
			this->lbWalls->Location = System::Drawing::Point(581, 252);
			this->lbWalls->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->lbWalls->Name = L"lbWalls";
			this->lbWalls->Size = System::Drawing::Size(158, 17);
			this->lbWalls->TabIndex = 55;
			this->lbWalls->Text = L"-0000 0000 -0000 0000";
			// 
			// label92
			// 
			this->label92->AutoSize = true;
			this->label92->Font = (gcnew System::Drawing::Font(L"Tahoma", 8.25F));
			this->label92->Location = System::Drawing::Point(540, 252);
			this->label92->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label92->Name = L"label92";
			this->label92->Size = System::Drawing::Size(44, 17);
			this->label92->TabIndex = 54;
			this->label92->Text = L"Walls:";
			// 
			// bTestButton
			// 
			this->bTestButton->FlatAppearance->BorderColor = System::Drawing::Color::Gray;
			this->bTestButton->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->bTestButton->Location = System::Drawing::Point(544, 3);
			this->bTestButton->Margin = System::Windows::Forms::Padding(4, 3, 4, 3);
			this->bTestButton->Name = L"bTestButton";
			this->bTestButton->Size = System::Drawing::Size(75, 28);
			this->bTestButton->TabIndex = 51;
			this->bTestButton->Text = L"Test";
			this->bTestButton->UseVisualStyleBackColor = true;
			this->bTestButton->Click += gcnew System::EventHandler(this, &MainForm::bTestButton_Click);
			// 
			// lbInactive
			// 
			this->lbInactive->AutoSize = true;
			this->lbInactive->Font = (gcnew System::Drawing::Font(L"Tahoma", 8.25F));
			this->lbInactive->ForeColor = System::Drawing::Color::Red;
			this->lbInactive->Location = System::Drawing::Point(677, 28);
			this->lbInactive->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->lbInactive->Name = L"lbInactive";
			this->lbInactive->RightToLeft = System::Windows::Forms::RightToLeft::No;
			this->lbInactive->Size = System::Drawing::Size(56, 17);
			this->lbInactive->TabIndex = 50;
			this->lbInactive->Text = L"Inactive";
			this->lbInactive->TextAlign = System::Drawing::ContentAlignment::MiddleRight;
			this->lbInactive->Visible = false;
			this->lbInactive->MouseDown += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::pnlFull_MouseDown);
			this->lbInactive->MouseMove += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::pnlFull_MouseMove);
			this->lbInactive->MouseUp += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::pnlFull_MouseUp);
			// 
			// lbActive
			// 
			this->lbActive->AutoSize = true;
			this->lbActive->Font = (gcnew System::Drawing::Font(L"Tahoma", 8.25F));
			this->lbActive->ForeColor = System::Drawing::Color::Green;
			this->lbActive->Location = System::Drawing::Point(689, 28);
			this->lbActive->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->lbActive->Name = L"lbActive";
			this->lbActive->RightToLeft = System::Windows::Forms::RightToLeft::No;
			this->lbActive->Size = System::Drawing::Size(45, 17);
			this->lbActive->TabIndex = 49;
			this->lbActive->Text = L"Active";
			this->lbActive->TextAlign = System::Drawing::ContentAlignment::MiddleRight;
			this->lbActive->Visible = false;
			this->lbActive->MouseDown += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::pnlFull_MouseDown);
			this->lbActive->MouseMove += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::pnlFull_MouseMove);
			this->lbActive->MouseUp += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::pnlFull_MouseUp);
			// 
			// lbThreadID
			// 
			this->lbThreadID->AutoSize = true;
			this->lbThreadID->Font = (gcnew System::Drawing::Font(L"Tahoma", 8.25F));
			this->lbThreadID->ForeColor = System::Drawing::Color::SpringGreen;
			this->lbThreadID->Location = System::Drawing::Point(624, 493);
			this->lbThreadID->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->lbThreadID->Name = L"lbThreadID";
			this->lbThreadID->Size = System::Drawing::Size(56, 17);
			this->lbThreadID->TabIndex = 48;
			this->lbThreadID->Text = L"0x0000";
			this->lbThreadID->MouseDown += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::pnlFull_MouseDown);
			this->lbThreadID->MouseMove += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::pnlFull_MouseMove);
			this->lbThreadID->MouseUp += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::pnlFull_MouseUp);
			// 
			// lbNPCCount
			// 
			this->lbNPCCount->AutoSize = true;
			this->lbNPCCount->Font = (gcnew System::Drawing::Font(L"Tahoma", 8.25F));
			this->lbNPCCount->ForeColor = System::Drawing::Color::PaleTurquoise;
			this->lbNPCCount->Location = System::Drawing::Point(647, 471);
			this->lbNPCCount->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->lbNPCCount->Name = L"lbNPCCount";
			this->lbNPCCount->Size = System::Drawing::Size(32, 17);
			this->lbNPCCount->TabIndex = 47;
			this->lbNPCCount->Text = L"000";
			this->lbNPCCount->MouseDown += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::pnlFull_MouseDown);
			this->lbNPCCount->MouseMove += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::pnlFull_MouseMove);
			this->lbNPCCount->MouseUp += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::pnlFull_MouseUp);
			// 
			// lbPortalCount
			// 
			this->lbPortalCount->AutoSize = true;
			this->lbPortalCount->Font = (gcnew System::Drawing::Font(L"Tahoma", 8.25F));
			this->lbPortalCount->ForeColor = System::Drawing::Color::PaleTurquoise;
			this->lbPortalCount->Location = System::Drawing::Point(647, 453);
			this->lbPortalCount->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->lbPortalCount->Name = L"lbPortalCount";
			this->lbPortalCount->Size = System::Drawing::Size(32, 17);
			this->lbPortalCount->TabIndex = 46;
			this->lbPortalCount->Text = L"000";
			this->lbPortalCount->MouseDown += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::pnlFull_MouseDown);
			this->lbPortalCount->MouseMove += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::pnlFull_MouseMove);
			this->lbPortalCount->MouseUp += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::pnlFull_MouseUp);
			// 
			// lbItemCount
			// 
			this->lbItemCount->AutoSize = true;
			this->lbItemCount->Font = (gcnew System::Drawing::Font(L"Tahoma", 8.25F));
			this->lbItemCount->ForeColor = System::Drawing::Color::PaleTurquoise;
			this->lbItemCount->Location = System::Drawing::Point(647, 436);
			this->lbItemCount->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->lbItemCount->Name = L"lbItemCount";
			this->lbItemCount->Size = System::Drawing::Size(32, 17);
			this->lbItemCount->TabIndex = 45;
			this->lbItemCount->Text = L"000";
			this->lbItemCount->MouseDown += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::pnlFull_MouseDown);
			this->lbItemCount->MouseMove += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::pnlFull_MouseMove);
			this->lbItemCount->MouseUp += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::pnlFull_MouseUp);
			// 
			// lbMobCount
			// 
			this->lbMobCount->AutoSize = true;
			this->lbMobCount->Font = (gcnew System::Drawing::Font(L"Tahoma", 8.25F));
			this->lbMobCount->ForeColor = System::Drawing::Color::PaleTurquoise;
			this->lbMobCount->Location = System::Drawing::Point(647, 419);
			this->lbMobCount->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->lbMobCount->Name = L"lbMobCount";
			this->lbMobCount->Size = System::Drawing::Size(32, 17);
			this->lbMobCount->TabIndex = 44;
			this->lbMobCount->Text = L"000";
			this->lbMobCount->MouseDown += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::pnlFull_MouseDown);
			this->lbMobCount->MouseMove += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::pnlFull_MouseMove);
			this->lbMobCount->MouseUp += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::pnlFull_MouseUp);
			// 
			// lbPeopleCount
			// 
			this->lbPeopleCount->AutoSize = true;
			this->lbPeopleCount->Font = (gcnew System::Drawing::Font(L"Tahoma", 8.25F));
			this->lbPeopleCount->ForeColor = System::Drawing::Color::PaleTurquoise;
			this->lbPeopleCount->Location = System::Drawing::Point(647, 402);
			this->lbPeopleCount->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->lbPeopleCount->Name = L"lbPeopleCount";
			this->lbPeopleCount->Size = System::Drawing::Size(32, 17);
			this->lbPeopleCount->TabIndex = 43;
			this->lbPeopleCount->Text = L"000";
			this->lbPeopleCount->MouseDown += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::pnlFull_MouseDown);
			this->lbPeopleCount->MouseMove += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::pnlFull_MouseMove);
			this->lbPeopleCount->MouseUp += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::pnlFull_MouseUp);
			// 
			// lbBreathCount
			// 
			this->lbBreathCount->AutoSize = true;
			this->lbBreathCount->Font = (gcnew System::Drawing::Font(L"Tahoma", 8.25F));
			this->lbBreathCount->ForeColor = System::Drawing::Color::PaleTurquoise;
			this->lbBreathCount->Location = System::Drawing::Point(647, 384);
			this->lbBreathCount->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->lbBreathCount->Name = L"lbBreathCount";
			this->lbBreathCount->Size = System::Drawing::Size(32, 17);
			this->lbBreathCount->TabIndex = 42;
			this->lbBreathCount->Text = L"000";
			this->lbBreathCount->MouseDown += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::pnlFull_MouseDown);
			this->lbBreathCount->MouseMove += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::pnlFull_MouseMove);
			this->lbBreathCount->MouseUp += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::pnlFull_MouseUp);
			// 
			// lbBuffCount
			// 
			this->lbBuffCount->AutoSize = true;
			this->lbBuffCount->Font = (gcnew System::Drawing::Font(L"Tahoma", 8.25F));
			this->lbBuffCount->ForeColor = System::Drawing::Color::PaleTurquoise;
			this->lbBuffCount->Location = System::Drawing::Point(647, 367);
			this->lbBuffCount->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->lbBuffCount->Name = L"lbBuffCount";
			this->lbBuffCount->Size = System::Drawing::Size(32, 17);
			this->lbBuffCount->TabIndex = 41;
			this->lbBuffCount->Text = L"000";
			this->lbBuffCount->MouseDown += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::pnlFull_MouseDown);
			this->lbBuffCount->MouseMove += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::pnlFull_MouseMove);
			this->lbBuffCount->MouseUp += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::pnlFull_MouseUp);
			// 
			// lbAttackCount
			// 
			this->lbAttackCount->AutoSize = true;
			this->lbAttackCount->Font = (gcnew System::Drawing::Font(L"Tahoma", 8.25F));
			this->lbAttackCount->ForeColor = System::Drawing::Color::PaleTurquoise;
			this->lbAttackCount->Location = System::Drawing::Point(647, 350);
			this->lbAttackCount->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->lbAttackCount->Name = L"lbAttackCount";
			this->lbAttackCount->Size = System::Drawing::Size(32, 17);
			this->lbAttackCount->TabIndex = 40;
			this->lbAttackCount->Text = L"000";
			this->lbAttackCount->MouseDown += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::pnlFull_MouseDown);
			this->lbAttackCount->MouseMove += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::pnlFull_MouseMove);
			this->lbAttackCount->MouseUp += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::pnlFull_MouseUp);
			// 
			// lbMousePos
			// 
			this->lbMousePos->AutoSize = true;
			this->lbMousePos->Font = (gcnew System::Drawing::Font(L"Tahoma", 8.25F));
			this->lbMousePos->ForeColor = System::Drawing::Color::LightGreen;
			this->lbMousePos->Location = System::Drawing::Point(627, 327);
			this->lbMousePos->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->lbMousePos->Name = L"lbMousePos";
			this->lbMousePos->Size = System::Drawing::Size(90, 17);
			this->lbMousePos->TabIndex = 39;
			this->lbMousePos->Text = L"(0000, 0000)";
			this->lbMousePos->MouseDown += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::pnlFull_MouseDown);
			this->lbMousePos->MouseMove += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::pnlFull_MouseMove);
			this->lbMousePos->MouseUp += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::pnlFull_MouseUp);
			// 
			// lbCharPos
			// 
			this->lbCharPos->AutoSize = true;
			this->lbCharPos->Font = (gcnew System::Drawing::Font(L"Tahoma", 8.25F));
			this->lbCharPos->ForeColor = System::Drawing::Color::Khaki;
			this->lbCharPos->Location = System::Drawing::Point(612, 309);
			this->lbCharPos->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->lbCharPos->Name = L"lbCharPos";
			this->lbCharPos->Size = System::Drawing::Size(90, 17);
			this->lbCharPos->TabIndex = 38;
			this->lbCharPos->Text = L"(0000, 0000)";
			this->lbCharPos->MouseDown += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::pnlFull_MouseDown);
			this->lbCharPos->MouseMove += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::pnlFull_MouseMove);
			this->lbCharPos->MouseUp += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::pnlFull_MouseUp);
			// 
			// lbMapID
			// 
			this->lbMapID->AutoSize = true;
			this->lbMapID->Font = (gcnew System::Drawing::Font(L"Tahoma", 8.25F));
			this->lbMapID->ForeColor = System::Drawing::Color::MediumPurple;
			this->lbMapID->Location = System::Drawing::Point(603, 234);
			this->lbMapID->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->lbMapID->Name = L"lbMapID";
			this->lbMapID->Size = System::Drawing::Size(80, 17);
			this->lbMapID->TabIndex = 37;
			this->lbMapID->Text = L"000000000";
			this->lbMapID->MouseDown += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::pnlFull_MouseDown);
			this->lbMapID->MouseMove += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::pnlFull_MouseMove);
			this->lbMapID->MouseUp += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::pnlFull_MouseUp);
			// 
			// lbChannel
			// 
			this->lbChannel->AutoSize = true;
			this->lbChannel->Font = (gcnew System::Drawing::Font(L"Tahoma", 8.25F));
			this->lbChannel->ForeColor = System::Drawing::Color::LightPink;
			this->lbChannel->Location = System::Drawing::Point(609, 217);
			this->lbChannel->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->lbChannel->Name = L"lbChannel";
			this->lbChannel->Size = System::Drawing::Size(24, 17);
			this->lbChannel->TabIndex = 35;
			this->lbChannel->Text = L"00";
			this->lbChannel->MouseDown += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::pnlFull_MouseDown);
			this->lbChannel->MouseMove += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::pnlFull_MouseMove);
			this->lbChannel->MouseUp += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::pnlFull_MouseUp);
			// 
			// lbWorld
			// 
			this->lbWorld->AutoSize = true;
			this->lbWorld->Font = (gcnew System::Drawing::Font(L"Tahoma", 8.25F));
			this->lbWorld->ForeColor = System::Drawing::Color::LightCoral;
			this->lbWorld->Location = System::Drawing::Point(591, 200);
			this->lbWorld->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->lbWorld->Name = L"lbWorld";
			this->lbWorld->Size = System::Drawing::Size(29, 17);
			this->lbWorld->TabIndex = 34;
			this->lbWorld->Text = L"Null";
			this->lbWorld->MouseDown += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::pnlFull_MouseDown);
			this->lbWorld->MouseHover += gcnew System::EventHandler(this, &MainForm::lbWorld_MouseHover);
			this->lbWorld->MouseMove += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::pnlFull_MouseMove);
			this->lbWorld->MouseUp += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::pnlFull_MouseUp);
			// 
			// lbMesos
			// 
			this->lbMesos->AutoSize = true;
			this->lbMesos->Font = (gcnew System::Drawing::Font(L"Tahoma", 8.25F));
			this->lbMesos->ForeColor = System::Drawing::Color::Yellow;
			this->lbMesos->Location = System::Drawing::Point(596, 177);
			this->lbMesos->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->lbMesos->Name = L"lbMesos";
			this->lbMesos->Size = System::Drawing::Size(16, 17);
			this->lbMesos->TabIndex = 33;
			this->lbMesos->Text = L"0";
			this->lbMesos->MouseDown += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::pnlFull_MouseDown);
			this->lbMesos->MouseMove += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::pnlFull_MouseMove);
			this->lbMesos->MouseUp += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::pnlFull_MouseUp);
			// 
			// lbEXP
			// 
			this->lbEXP->AutoSize = true;
			this->lbEXP->Font = (gcnew System::Drawing::Font(L"Tahoma", 8.25F));
			this->lbEXP->ForeColor = System::Drawing::Color::Lime;
			this->lbEXP->Location = System::Drawing::Point(577, 159);
			this->lbEXP->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->lbEXP->Name = L"lbEXP";
			this->lbEXP->Size = System::Drawing::Size(50, 17);
			this->lbEXP->TabIndex = 32;
			this->lbEXP->Text = L"0.00%";
			this->lbEXP->MouseDown += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::pnlFull_MouseDown);
			this->lbEXP->MouseHover += gcnew System::EventHandler(this, &MainForm::lbEXP_MouseHover);
			this->lbEXP->MouseMove += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::pnlFull_MouseMove);
			this->lbEXP->MouseUp += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::pnlFull_MouseUp);
			// 
			// lbMP
			// 
			this->lbMP->AutoSize = true;
			this->lbMP->Font = (gcnew System::Drawing::Font(L"Tahoma", 8.25F));
			this->lbMP->ForeColor = System::Drawing::Color::Aqua;
			this->lbMP->Location = System::Drawing::Point(577, 142);
			this->lbMP->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->lbMP->Name = L"lbMP";
			this->lbMP->Size = System::Drawing::Size(50, 17);
			this->lbMP->TabIndex = 31;
			this->lbMP->Text = L"0.00%";
			this->lbMP->MouseDown += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::pnlFull_MouseDown);
			this->lbMP->MouseHover += gcnew System::EventHandler(this, &MainForm::lbMP_MouseHover);
			this->lbMP->MouseMove += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::pnlFull_MouseMove);
			this->lbMP->MouseUp += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::pnlFull_MouseUp);
			// 
			// lbHP
			// 
			this->lbHP->AutoSize = true;
			this->lbHP->Font = (gcnew System::Drawing::Font(L"Tahoma", 8.25F));
			this->lbHP->ForeColor = System::Drawing::Color::Red;
			this->lbHP->Location = System::Drawing::Point(576, 125);
			this->lbHP->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->lbHP->Name = L"lbHP";
			this->lbHP->Size = System::Drawing::Size(50, 17);
			this->lbHP->TabIndex = 30;
			this->lbHP->Text = L"0.00%";
			this->lbHP->MouseDown += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::pnlFull_MouseDown);
			this->lbHP->MouseHover += gcnew System::EventHandler(this, &MainForm::lbHP_MouseHover);
			this->lbHP->MouseMove += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::pnlFull_MouseMove);
			this->lbHP->MouseUp += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::pnlFull_MouseUp);
			// 
			// lbJob
			// 
			this->lbJob->AutoSize = true;
			this->lbJob->Font = (gcnew System::Drawing::Font(L"Tahoma", 8.25F));
			this->lbJob->ForeColor = System::Drawing::Color::DodgerBlue;
			this->lbJob->Location = System::Drawing::Point(576, 107);
			this->lbJob->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->lbJob->Name = L"lbJob";
			this->lbJob->Size = System::Drawing::Size(29, 17);
			this->lbJob->TabIndex = 29;
			this->lbJob->Text = L"Null";
			this->lbJob->MouseDown += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::pnlFull_MouseDown);
			this->lbJob->MouseHover += gcnew System::EventHandler(this, &MainForm::lbJob_MouseHover);
			this->lbJob->MouseMove += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::pnlFull_MouseMove);
			this->lbJob->MouseUp += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::pnlFull_MouseUp);
			// 
			// lbLevel
			// 
			this->lbLevel->AutoSize = true;
			this->lbLevel->Font = (gcnew System::Drawing::Font(L"Tahoma", 8.25F));
			this->lbLevel->ForeColor = System::Drawing::Color::Orange;
			this->lbLevel->Location = System::Drawing::Point(587, 90);
			this->lbLevel->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->lbLevel->Name = L"lbLevel";
			this->lbLevel->Size = System::Drawing::Size(16, 17);
			this->lbLevel->TabIndex = 28;
			this->lbLevel->Text = L"0";
			this->lbLevel->MouseDown += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::pnlFull_MouseDown);
			this->lbLevel->MouseMove += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::pnlFull_MouseMove);
			this->lbLevel->MouseUp += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::pnlFull_MouseUp);
			// 
			// lbCharName
			// 
			this->lbCharName->AutoSize = true;
			this->lbCharName->Font = (gcnew System::Drawing::Font(L"Tahoma", 8.25F));
			this->lbCharName->ForeColor = System::Drawing::Color::Gold;
			this->lbCharName->Location = System::Drawing::Point(564, 73);
			this->lbCharName->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->lbCharName->Name = L"lbCharName";
			this->lbCharName->Size = System::Drawing::Size(72, 17);
			this->lbCharName->TabIndex = 27;
			this->lbCharName->Text = L"CharName";
			this->lbCharName->MouseDown += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::pnlFull_MouseDown);
			this->lbCharName->MouseMove += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::pnlFull_MouseMove);
			this->lbCharName->MouseUp += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::pnlFull_MouseUp);
			// 
			// label25
			// 
			this->label25->AutoSize = true;
			this->label25->Font = (gcnew System::Drawing::Font(L"Tahoma", 8.25F));
			this->label25->Location = System::Drawing::Point(540, 367);
			this->label25->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label25->Name = L"label25";
			this->label25->Size = System::Drawing::Size(79, 17);
			this->label25->TabIndex = 26;
			this->label25->Text = L"Buff Count:";
			this->label25->MouseDown += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::pnlFull_MouseDown);
			this->label25->MouseMove += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::pnlFull_MouseMove);
			this->label25->MouseUp += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::pnlFull_MouseUp);
			// 
			// label24
			// 
			this->label24->AutoSize = true;
			this->label24->Font = (gcnew System::Drawing::Font(L"Tahoma", 8.25F));
			this->label24->Location = System::Drawing::Point(540, 471);
			this->label24->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label24->Name = L"label24";
			this->label24->Size = System::Drawing::Size(76, 17);
			this->label24->TabIndex = 25;
			this->label24->Text = L"NPC Count";
			this->label24->MouseDown += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::pnlFull_MouseDown);
			this->label24->MouseMove += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::pnlFull_MouseMove);
			this->label24->MouseUp += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::pnlFull_MouseUp);
			// 
			// label23
			// 
			this->label23->AutoSize = true;
			this->label23->Font = (gcnew System::Drawing::Font(L"Tahoma", 8.25F));
			this->label23->Location = System::Drawing::Point(540, 327);
			this->label23->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label23->Name = L"label23";
			this->label23->Size = System::Drawing::Size(78, 17);
			this->label23->TabIndex = 24;
			this->label23->Text = L"Mouse Pos:";
			this->label23->MouseDown += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::pnlFull_MouseDown);
			this->label23->MouseMove += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::pnlFull_MouseMove);
			this->label23->MouseUp += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::pnlFull_MouseUp);
			// 
			// label22
			// 
			this->label22->AutoSize = true;
			this->label22->Font = (gcnew System::Drawing::Font(L"Tahoma", 8.25F));
			this->label22->Location = System::Drawing::Point(540, 494);
			this->label22->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label22->Name = L"label22";
			this->label22->Size = System::Drawing::Size(78, 17);
			this->label22->TabIndex = 23;
			this->label22->Text = L"Thread ID: ";
			this->label22->MouseDown += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::pnlFull_MouseDown);
			this->label22->MouseMove += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::pnlFull_MouseMove);
			this->label22->MouseUp += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::pnlFull_MouseUp);
			// 
			// label20
			// 
			this->label20->AutoSize = true;
			this->label20->Font = (gcnew System::Drawing::Font(L"Tahoma", 8.25F));
			this->label20->Location = System::Drawing::Point(540, 384);
			this->label20->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label20->Name = L"label20";
			this->label20->Size = System::Drawing::Size(95, 17);
			this->label20->TabIndex = 21;
			this->label20->Text = L"Breath Count:";
			this->label20->MouseDown += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::pnlFull_MouseDown);
			this->label20->MouseMove += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::pnlFull_MouseMove);
			this->label20->MouseUp += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::pnlFull_MouseUp);
			// 
			// label19
			// 
			this->label19->AutoSize = true;
			this->label19->Font = (gcnew System::Drawing::Font(L"Tahoma", 8.25F));
			this->label19->Location = System::Drawing::Point(540, 177);
			this->label19->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label19->Name = L"label19";
			this->label19->Size = System::Drawing::Size(50, 17);
			this->label19->TabIndex = 20;
			this->label19->Text = L"Mesos:";
			this->label19->MouseDown += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::pnlFull_MouseDown);
			this->label19->MouseMove += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::pnlFull_MouseMove);
			this->label19->MouseUp += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::pnlFull_MouseUp);
			// 
			// label18
			// 
			this->label18->AutoSize = true;
			this->label18->Font = (gcnew System::Drawing::Font(L"Tahoma", 8.25F));
			this->label18->Location = System::Drawing::Point(540, 107);
			this->label18->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label18->Name = L"label18";
			this->label18->Size = System::Drawing::Size(35, 17);
			this->label18->TabIndex = 19;
			this->label18->Text = L"Job:";
			this->label18->MouseDown += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::pnlFull_MouseDown);
			this->label18->MouseMove += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::pnlFull_MouseMove);
			this->label18->MouseUp += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::pnlFull_MouseUp);
			// 
			// label17
			// 
			this->label17->AutoSize = true;
			this->label17->Font = (gcnew System::Drawing::Font(L"Tahoma", 8.25F));
			this->label17->Location = System::Drawing::Point(540, 453);
			this->label17->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label17->Name = L"label17";
			this->label17->Size = System::Drawing::Size(85, 17);
			this->label17->TabIndex = 18;
			this->label17->Text = L"Portal Count";
			this->label17->MouseDown += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::pnlFull_MouseDown);
			this->label17->MouseMove += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::pnlFull_MouseMove);
			this->label17->MouseUp += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::pnlFull_MouseUp);
			// 
			// label16
			// 
			this->label16->AutoSize = true;
			this->label16->Font = (gcnew System::Drawing::Font(L"Tahoma", 8.25F));
			this->label16->Location = System::Drawing::Point(540, 436);
			this->label16->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label16->Name = L"label16";
			this->label16->Size = System::Drawing::Size(83, 17);
			this->label16->TabIndex = 17;
			this->label16->Text = L"Item Count:";
			this->label16->MouseDown += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::pnlFull_MouseDown);
			this->label16->MouseMove += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::pnlFull_MouseMove);
			this->label16->MouseUp += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::pnlFull_MouseUp);
			// 
			// label15
			// 
			this->label15->AutoSize = true;
			this->label15->Font = (gcnew System::Drawing::Font(L"Tahoma", 8.25F));
			this->label15->Location = System::Drawing::Point(540, 419);
			this->label15->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label15->Name = L"label15";
			this->label15->Size = System::Drawing::Size(85, 17);
			this->label15->TabIndex = 16;
			this->label15->Text = L"Mob Count: ";
			this->label15->MouseDown += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::pnlFull_MouseDown);
			this->label15->MouseMove += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::pnlFull_MouseMove);
			this->label15->MouseUp += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::pnlFull_MouseUp);
			// 
			// label14
			// 
			this->label14->AutoSize = true;
			this->label14->Font = (gcnew System::Drawing::Font(L"Tahoma", 8.25F));
			this->label14->Location = System::Drawing::Point(540, 402);
			this->label14->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label14->Name = L"label14";
			this->label14->Size = System::Drawing::Size(95, 17);
			this->label14->TabIndex = 15;
			this->label14->Text = L"People Count:";
			this->label14->MouseDown += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::pnlFull_MouseDown);
			this->label14->MouseMove += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::pnlFull_MouseMove);
			this->label14->MouseUp += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::pnlFull_MouseUp);
			// 
			// label13
			// 
			this->label13->AutoSize = true;
			this->label13->Font = (gcnew System::Drawing::Font(L"Tahoma", 8.25F));
			this->label13->Location = System::Drawing::Point(540, 350);
			this->label13->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label13->Name = L"label13";
			this->label13->Size = System::Drawing::Size(94, 17);
			this->label13->TabIndex = 14;
			this->label13->Text = L"Attack Count:";
			this->label13->MouseDown += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::pnlFull_MouseDown);
			this->label13->MouseMove += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::pnlFull_MouseMove);
			this->label13->MouseUp += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::pnlFull_MouseUp);
			// 
			// label12
			// 
			this->label12->AutoSize = true;
			this->label12->Font = (gcnew System::Drawing::Font(L"Tahoma", 8.25F));
			this->label12->Location = System::Drawing::Point(540, 309);
			this->label12->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label12->Name = L"label12";
			this->label12->Size = System::Drawing::Size(68, 17);
			this->label12->TabIndex = 13;
			this->label12->Text = L"Char Pos:";
			this->label12->MouseDown += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::pnlFull_MouseDown);
			this->label12->MouseMove += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::pnlFull_MouseMove);
			this->label12->MouseUp += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::pnlFull_MouseUp);
			// 
			// label11
			// 
			this->label11->AutoSize = true;
			this->label11->Font = (gcnew System::Drawing::Font(L"Tahoma", 8.25F));
			this->label11->Location = System::Drawing::Point(540, 234);
			this->label11->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label11->Name = L"label11";
			this->label11->Size = System::Drawing::Size(60, 17);
			this->label11->TabIndex = 12;
			this->label11->Text = L"Map ID: ";
			this->label11->MouseDown += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::pnlFull_MouseDown);
			this->label11->MouseMove += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::pnlFull_MouseMove);
			this->label11->MouseUp += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::pnlFull_MouseUp);
			// 
			// label10
			// 
			this->label10->AutoSize = true;
			this->label10->Font = (gcnew System::Drawing::Font(L"Tahoma", 8.25F));
			this->label10->Location = System::Drawing::Point(540, 217);
			this->label10->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label10->Name = L"label10";
			this->label10->Size = System::Drawing::Size(62, 17);
			this->label10->TabIndex = 11;
			this->label10->Text = L"Channel:";
			this->label10->MouseDown += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::pnlFull_MouseDown);
			this->label10->MouseMove += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::pnlFull_MouseMove);
			this->label10->MouseUp += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::pnlFull_MouseUp);
			// 
			// label9
			// 
			this->label9->AutoSize = true;
			this->label9->Font = (gcnew System::Drawing::Font(L"Tahoma", 8.25F));
			this->label9->Location = System::Drawing::Point(540, 200);
			this->label9->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label9->Name = L"label9";
			this->label9->Size = System::Drawing::Size(50, 17);
			this->label9->TabIndex = 10;
			this->label9->Text = L"World:";
			this->label9->MouseDown += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::pnlFull_MouseDown);
			this->label9->MouseMove += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::pnlFull_MouseMove);
			this->label9->MouseUp += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::pnlFull_MouseUp);
			// 
			// label8
			// 
			this->label8->AutoSize = true;
			this->label8->Font = (gcnew System::Drawing::Font(L"Tahoma", 8.25F));
			this->label8->Location = System::Drawing::Point(540, 159);
			this->label8->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label8->Name = L"label8";
			this->label8->Size = System::Drawing::Size(37, 17);
			this->label8->TabIndex = 9;
			this->label8->Text = L"EXP:";
			this->label8->MouseDown += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::pnlFull_MouseDown);
			this->label8->MouseMove += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::pnlFull_MouseMove);
			this->label8->MouseUp += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::pnlFull_MouseUp);
			// 
			// label7
			// 
			this->label7->AutoSize = true;
			this->label7->Font = (gcnew System::Drawing::Font(L"Tahoma", 8.25F));
			this->label7->Location = System::Drawing::Point(540, 142);
			this->label7->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label7->Name = L"label7";
			this->label7->Size = System::Drawing::Size(31, 17);
			this->label7->TabIndex = 8;
			this->label7->Text = L"MP:";
			this->label7->MouseDown += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::pnlFull_MouseDown);
			this->label7->MouseMove += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::pnlFull_MouseMove);
			this->label7->MouseUp += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::pnlFull_MouseUp);
			// 
			// label6
			// 
			this->label6->AutoSize = true;
			this->label6->Font = (gcnew System::Drawing::Font(L"Tahoma", 8.25F));
			this->label6->Location = System::Drawing::Point(540, 125);
			this->label6->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label6->Name = L"label6";
			this->label6->Size = System::Drawing::Size(30, 17);
			this->label6->TabIndex = 7;
			this->label6->Text = L"HP:";
			this->label6->MouseDown += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::pnlFull_MouseDown);
			this->label6->MouseMove += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::pnlFull_MouseMove);
			this->label6->MouseUp += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::pnlFull_MouseUp);
			// 
			// label5
			// 
			this->label5->AutoSize = true;
			this->label5->Font = (gcnew System::Drawing::Font(L"Tahoma", 8.25F));
			this->label5->Location = System::Drawing::Point(540, 90);
			this->label5->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label5->Name = L"label5";
			this->label5->Size = System::Drawing::Size(48, 17);
			this->label5->TabIndex = 6;
			this->label5->Text = L"Level: ";
			this->label5->MouseDown += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::pnlFull_MouseDown);
			this->label5->MouseMove += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::pnlFull_MouseMove);
			this->label5->MouseUp += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::pnlFull_MouseUp);
			// 
			// label4
			// 
			this->label4->AutoSize = true;
			this->label4->Font = (gcnew System::Drawing::Font(L"Tahoma", 8.25F));
			this->label4->Location = System::Drawing::Point(540, 73);
			this->label4->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label4->Name = L"label4";
			this->label4->Size = System::Drawing::Size(27, 17);
			this->label4->TabIndex = 5;
			this->label4->Text = L"ID:";
			this->label4->MouseDown += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::pnlFull_MouseDown);
			this->label4->MouseMove += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::pnlFull_MouseMove);
			this->label4->MouseUp += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::pnlFull_MouseUp);
			// 
			// label3
			// 
			this->label3->AutoSize = true;
			this->label3->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 15.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label3->Location = System::Drawing::Point(535, 45);
			this->label3->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label3->Name = L"label3";
			this->label3->Size = System::Drawing::Size(68, 31);
			this->label3->TabIndex = 4;
			this->label3->Text = L"Info:";
			this->label3->MouseDown += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::pnlFull_MouseDown);
			this->label3->MouseMove += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::pnlFull_MouseMove);
			this->label3->MouseUp += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::pnlFull_MouseUp);
			// 
			// btnClose
			// 
			this->btnClose->BackColor = System::Drawing::Color::Transparent;
			this->btnClose->FlatAppearance->BorderColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(64)),
				static_cast<System::Int32>(static_cast<System::Byte>(64)), static_cast<System::Int32>(static_cast<System::Byte>(64)));
			this->btnClose->FlatAppearance->BorderSize = 0;
			this->btnClose->FlatAppearance->MouseDownBackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(31)),
				static_cast<System::Int32>(static_cast<System::Byte>(31)), static_cast<System::Int32>(static_cast<System::Byte>(31)));
			this->btnClose->FlatAppearance->MouseOverBackColor = System::Drawing::Color::Transparent;
			this->btnClose->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnClose->Font = (gcnew System::Drawing::Font(L"Lucida Console", 15.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->btnClose->ForeColor = System::Drawing::Color::Firebrick;
			this->btnClose->Location = System::Drawing::Point(693, -1);
			this->btnClose->Margin = System::Windows::Forms::Padding(4, 3, 4, 3);
			this->btnClose->Name = L"btnClose";
			this->btnClose->Size = System::Drawing::Size(39, 35);
			this->btnClose->TabIndex = 8;
			this->btnClose->Text = L"x";
			this->btnClose->UseVisualStyleBackColor = false;
			this->btnClose->Click += gcnew System::EventHandler(this, &MainForm::btnClose_Click);
			// 
			// GUITimer
			// 
			this->GUITimer->Enabled = true;
			this->GUITimer->Interval = 250;
			this->GUITimer->Tick += gcnew System::EventHandler(this, &MainForm::GUITimer_Tick);
			// 
			// AutoCCCSTimer
			// 
			this->AutoCCCSTimer->Enabled = true;
			this->AutoCCCSTimer->Interval = 250;
			this->AutoCCCSTimer->Tick += gcnew System::EventHandler(this, &MainForm::AutoCCCSTimer_Tick);
			// 
			// tAutoAttack
			// 
			this->tAutoAttack->Tick += gcnew System::EventHandler(this, &MainForm::tAutoAttack_Tick);
			// 
			// tAutoLoot
			// 
			this->tAutoLoot->Tick += gcnew System::EventHandler(this, &MainForm::tAutoLoot_Tick);
			// 
			// tPacketLog
			// 
			this->tPacketLog->Interval = 3000;
			this->tPacketLog->Tick += gcnew System::EventHandler(this, &MainForm::tPacketLog_Tick);
			// 
			// tabPage2
			// 
			this->tabPage2->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(25)), static_cast<System::Int32>(static_cast<System::Byte>(25)),
				static_cast<System::Int32>(static_cast<System::Byte>(25)));
			this->tabPage2->Controls->Add(this->tabControl3);
			this->tabPage2->Controls->Add(this->panel2);
			this->tabPage2->ForeColor = System::Drawing::Color::White;
			this->tabPage2->Location = System::Drawing::Point(4, 26);
			this->tabPage2->Margin = System::Windows::Forms::Padding(4, 3, 4, 3);
			this->tabPage2->Name = L"tabPage2";
			this->tabPage2->Padding = System::Windows::Forms::Padding(4, 3, 4, 3);
			this->tabPage2->Size = System::Drawing::Size(523, 444);
			this->tabPage2->TabIndex = 1;
			this->tabPage2->Text = L"Bots";
			// 
			// panel2
			// 
			this->panel2->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(64)), static_cast<System::Int32>(static_cast<System::Byte>(64)),
				static_cast<System::Int32>(static_cast<System::Byte>(64)));
			this->panel2->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->panel2->Controls->Add(this->MPPotDelay);
			this->panel2->Controls->Add(this->HPPotDelay);
			this->panel2->Controls->Add(this->label93);
			this->panel2->Controls->Add(this->label91);
			this->panel2->Controls->Add(this->tbAttackInterval);
			this->panel2->Controls->Add(this->tbAttackMob);
			this->panel2->Controls->Add(this->label28);
			this->panel2->Controls->Add(this->label27);
			this->panel2->Controls->Add(this->label30);
			this->panel2->Controls->Add(this->label26);
			this->panel2->Controls->Add(this->comboAttackKey);
			this->panel2->Controls->Add(this->comboMPKey);
			this->panel2->Controls->Add(this->cbAttack);
			this->panel2->Controls->Add(this->comboHPKey);
			this->panel2->Controls->Add(this->tbMP);
			this->panel2->Controls->Add(this->tbHP);
			this->panel2->Controls->Add(this->cbHP);
			this->panel2->Controls->Add(this->cbMP);
			this->panel2->Location = System::Drawing::Point(8, 7);
			this->panel2->Margin = System::Windows::Forms::Padding(4, 3, 4, 3);
			this->panel2->Name = L"panel2";
			this->panel2->Size = System::Drawing::Size(503, 160);
			this->panel2->TabIndex = 7;
			// 
			// cbMP
			// 
			this->cbMP->AutoSize = true;
			this->cbMP->FlatAppearance->BorderColor = System::Drawing::Color::Maroon;
			this->cbMP->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->cbMP->ForeColor = System::Drawing::Color::White;
			this->cbMP->Location = System::Drawing::Point(7, 32);
			this->cbMP->Margin = System::Windows::Forms::Padding(4, 3, 4, 3);
			this->cbMP->Name = L"cbMP";
			this->cbMP->Size = System::Drawing::Size(77, 21);
			this->cbMP->TabIndex = 2;
			this->cbMP->Text = L"Auto MP";
			this->cbMP->UseVisualStyleBackColor = false;
			this->cbMP->CheckedChanged += gcnew System::EventHandler(this, &MainForm::cbMP_CheckedChanged);
			// 
			// cbHP
			// 
			this->cbHP->AutoSize = true;
			this->cbHP->FlatAppearance->BorderColor = System::Drawing::Color::Maroon;
			this->cbHP->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->cbHP->ForeColor = System::Drawing::Color::White;
			this->cbHP->Location = System::Drawing::Point(7, 3);
			this->cbHP->Margin = System::Windows::Forms::Padding(4, 3, 4, 3);
			this->cbHP->Name = L"cbHP";
			this->cbHP->Size = System::Drawing::Size(76, 21);
			this->cbHP->TabIndex = 1;
			this->cbHP->Text = L"Auto HP";
			this->cbHP->UseVisualStyleBackColor = false;
			this->cbHP->CheckedChanged += gcnew System::EventHandler(this, &MainForm::cbHP_CheckedChanged);
			// 
			// tbHP
			// 
			this->tbHP->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(35)), static_cast<System::Int32>(static_cast<System::Byte>(35)),
				static_cast<System::Int32>(static_cast<System::Byte>(35)));
			this->tbHP->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->tbHP->ForeColor = System::Drawing::Color::White;
			this->tbHP->Location = System::Drawing::Point(136, 3);
			this->tbHP->Margin = System::Windows::Forms::Padding(4, 3, 4, 3);
			this->tbHP->Name = L"tbHP";
			this->tbHP->Size = System::Drawing::Size(77, 24);
			this->tbHP->TabIndex = 3;
			this->tbHP->Text = L"200";
			this->tbHP->TextAlign = System::Windows::Forms::HorizontalAlignment::Center;
			this->tbHP->KeyPress += gcnew System::Windows::Forms::KeyPressEventHandler(this, &MainForm::tbHP_KeyPress);
			// 
			// tbMP
			// 
			this->tbMP->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(35)), static_cast<System::Int32>(static_cast<System::Byte>(35)),
				static_cast<System::Int32>(static_cast<System::Byte>(35)));
			this->tbMP->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->tbMP->ForeColor = System::Drawing::Color::White;
			this->tbMP->Location = System::Drawing::Point(136, 32);
			this->tbMP->Margin = System::Windows::Forms::Padding(4, 3, 4, 3);
			this->tbMP->Name = L"tbMP";
			this->tbMP->Size = System::Drawing::Size(77, 24);
			this->tbMP->TabIndex = 4;
			this->tbMP->Text = L"50";
			this->tbMP->TextAlign = System::Windows::Forms::HorizontalAlignment::Center;
			this->tbMP->KeyPress += gcnew System::Windows::Forms::KeyPressEventHandler(this, &MainForm::tbMP_KeyPress);
			// 
			// comboHPKey
			// 
			this->comboHPKey->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(35)), static_cast<System::Int32>(static_cast<System::Byte>(35)),
				static_cast<System::Int32>(static_cast<System::Byte>(35)));
			this->comboHPKey->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->comboHPKey->ForeColor = System::Drawing::Color::White;
			this->comboHPKey->FormattingEnabled = true;
			this->comboHPKey->Items->AddRange(gcnew cli::array< System::Object^  >(46) {
				L" Shift", L" Control", L" Alt", L" Space", L" Insert",
					L" Delete", L" Home", L" End", L" Page Up", L" Page Down", L" A", L" B", L" C", L" D", L" E", L" F", L" G", L" H", L" I", L" J",
					L" K", L" L", L" M", L" N", L" O", L" P", L" Q", L" R", L" S", L" T", L" U", L" V", L" W", L" X", L" Y", L" Z", L" 0", L" 1",
					L" 2", L" 3", L" 4", L" 5", L" 6", L" 7", L" 8", L" 9"
			});
			this->comboHPKey->Location = System::Drawing::Point(383, 3);
			this->comboHPKey->Margin = System::Windows::Forms::Padding(4, 3, 4, 3);
			this->comboHPKey->Name = L"comboHPKey";
			this->comboHPKey->RightToLeft = System::Windows::Forms::RightToLeft::No;
			this->comboHPKey->Size = System::Drawing::Size(109, 25);
			this->comboHPKey->TabIndex = 5;
			this->comboHPKey->Text = L" Page Up";
			this->comboHPKey->SelectedIndexChanged += gcnew System::EventHandler(this, &MainForm::comboHPKey_SelectedIndexChanged);
			// 
			// cbAttack
			// 
			this->cbAttack->AutoSize = true;
			this->cbAttack->FlatAppearance->BorderColor = System::Drawing::Color::Maroon;
			this->cbAttack->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->cbAttack->ForeColor = System::Drawing::Color::White;
			this->cbAttack->Location = System::Drawing::Point(7, 61);
			this->cbAttack->Margin = System::Windows::Forms::Padding(4, 3, 4, 3);
			this->cbAttack->Name = L"cbAttack";
			this->cbAttack->Size = System::Drawing::Size(98, 21);
			this->cbAttack->TabIndex = 1;
			this->cbAttack->Text = L"Auto Attack";
			this->cbAttack->UseVisualStyleBackColor = false;
			this->cbAttack->CheckedChanged += gcnew System::EventHandler(this, &MainForm::cbAttack_CheckedChanged);
			// 
			// comboMPKey
			// 
			this->comboMPKey->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(35)), static_cast<System::Int32>(static_cast<System::Byte>(35)),
				static_cast<System::Int32>(static_cast<System::Byte>(35)));
			this->comboMPKey->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->comboMPKey->ForeColor = System::Drawing::Color::White;
			this->comboMPKey->FormattingEnabled = true;
			this->comboMPKey->Items->AddRange(gcnew cli::array< System::Object^  >(46) {
				L" Shift", L" Control", L" Alt", L" Space", L" Insert",
					L" Delete", L" Home", L" End", L" Page Up", L" Page Down", L" A", L" B", L" C", L" D", L" E", L" F", L" G", L" H", L" I", L" J",
					L" K", L" L", L" M", L" N", L" O", L" P", L" Q", L" R", L" S", L" T", L" U", L" V", L" W", L" X", L" Y", L" Z", L" 0", L" 1",
					L" 2", L" 3", L" 4", L" 5", L" 6", L" 7", L" 8", L" 9"
			});
			this->comboMPKey->Location = System::Drawing::Point(383, 32);
			this->comboMPKey->Margin = System::Windows::Forms::Padding(4, 3, 4, 3);
			this->comboMPKey->Name = L"comboMPKey";
			this->comboMPKey->Size = System::Drawing::Size(109, 25);
			this->comboMPKey->TabIndex = 6;
			this->comboMPKey->Text = L" Page Down";
			this->comboMPKey->SelectedIndexChanged += gcnew System::EventHandler(this, &MainForm::comboMPKey_SelectedIndexChanged);
			// 
			// comboAttackKey
			// 
			this->comboAttackKey->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(35)), static_cast<System::Int32>(static_cast<System::Byte>(35)),
				static_cast<System::Int32>(static_cast<System::Byte>(35)));
			this->comboAttackKey->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->comboAttackKey->ForeColor = System::Drawing::Color::White;
			this->comboAttackKey->FormattingEnabled = true;
			this->comboAttackKey->Items->AddRange(gcnew cli::array< System::Object^  >(46) {
				L" Shift", L" Control", L" Alt", L" Space",
					L" Insert", L" Delete", L" Home", L" End", L" Page Up", L" Page Down", L" A", L" B", L" C", L" D", L" E", L" F", L" G", L" H",
					L" I", L" J", L" K", L" L", L" M", L" N", L" O", L" P", L" Q", L" R", L" S", L" T", L" U", L" V", L" W", L" X", L" Y", L" Z",
					L" 0", L" 1", L" 2", L" 3", L" 4", L" 5", L" 6", L" 7", L" 8", L" 9"
			});
			this->comboAttackKey->Location = System::Drawing::Point(383, 61);
			this->comboAttackKey->Margin = System::Windows::Forms::Padding(4, 3, 4, 3);
			this->comboAttackKey->Name = L"comboAttackKey";
			this->comboAttackKey->RightToLeft = System::Windows::Forms::RightToLeft::No;
			this->comboAttackKey->Size = System::Drawing::Size(109, 25);
			this->comboAttackKey->TabIndex = 5;
			this->comboAttackKey->Text = L" Control";
			this->comboAttackKey->SelectedIndexChanged += gcnew System::EventHandler(this, &MainForm::comboAttackKey_SelectedIndexChanged);
			// 
			// label26
			// 
			this->label26->AutoSize = true;
			this->label26->Location = System::Drawing::Point(89, 6);
			this->label26->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label26->Name = L"label26";
			this->label26->Size = System::Drawing::Size(39, 17);
			this->label26->TabIndex = 7;
			this->label26->Text = L"HP <";
			// 
			// label30
			// 
			this->label30->AutoSize = true;
			this->label30->Location = System::Drawing::Point(116, 63);
			this->label30->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label30->Name = L"label30";
			this->label30->Size = System::Drawing::Size(54, 17);
			this->label30->TabIndex = 10;
			this->label30->Text = L"Mobs >";
			// 
			// label27
			// 
			this->label27->AutoSize = true;
			this->label27->Location = System::Drawing::Point(89, 35);
			this->label27->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label27->Name = L"label27";
			this->label27->Size = System::Drawing::Size(40, 17);
			this->label27->TabIndex = 8;
			this->label27->Text = L"MP <";
			// 
			// label28
			// 
			this->label28->AutoSize = true;
			this->label28->BackColor = System::Drawing::Color::Transparent;
			this->label28->Location = System::Drawing::Point(220, 63);
			this->label28->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label28->Name = L"label28";
			this->label28->Size = System::Drawing::Size(75, 17);
			this->label28->TabIndex = 7;
			this->label28->Text = L"Delay[ms]:";
			// 
			// tbAttackMob
			// 
			this->tbAttackMob->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(35)), static_cast<System::Int32>(static_cast<System::Byte>(35)),
				static_cast<System::Int32>(static_cast<System::Byte>(35)));
			this->tbAttackMob->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->tbAttackMob->ForeColor = System::Drawing::Color::White;
			this->tbAttackMob->Location = System::Drawing::Point(176, 61);
			this->tbAttackMob->Margin = System::Windows::Forms::Padding(4, 3, 4, 3);
			this->tbAttackMob->Name = L"tbAttackMob";
			this->tbAttackMob->Size = System::Drawing::Size(37, 24);
			this->tbAttackMob->TabIndex = 9;
			this->tbAttackMob->Text = L"0";
			this->tbAttackMob->TextAlign = System::Windows::Forms::HorizontalAlignment::Center;
			this->tbAttackMob->KeyPress += gcnew System::Windows::Forms::KeyPressEventHandler(this, &MainForm::tbAttackMob_KeyPress);
			// 
			// tbAttackInterval
			// 
			this->tbAttackInterval->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(35)), static_cast<System::Int32>(static_cast<System::Byte>(35)),
				static_cast<System::Int32>(static_cast<System::Byte>(35)));
			this->tbAttackInterval->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->tbAttackInterval->ForeColor = System::Drawing::Color::White;
			this->tbAttackInterval->Location = System::Drawing::Point(299, 61);
			this->tbAttackInterval->Margin = System::Windows::Forms::Padding(4, 3, 4, 3);
			this->tbAttackInterval->Name = L"tbAttackInterval";
			this->tbAttackInterval->Size = System::Drawing::Size(75, 24);
			this->tbAttackInterval->TabIndex = 3;
			this->tbAttackInterval->Text = L"500";
			this->tbAttackInterval->TextAlign = System::Windows::Forms::HorizontalAlignment::Center;
			this->tbAttackInterval->TextChanged += gcnew System::EventHandler(this, &MainForm::tbAttackInterval_TextChanged_1);
			this->tbAttackInterval->KeyPress += gcnew System::Windows::Forms::KeyPressEventHandler(this, &MainForm::tbAttackInterval_KeyPress);
			// 
			// label91
			// 
			this->label91->AutoSize = true;
			this->label91->BackColor = System::Drawing::Color::Transparent;
			this->label91->Location = System::Drawing::Point(220, 6);
			this->label91->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label91->Name = L"label91";
			this->label91->Size = System::Drawing::Size(75, 17);
			this->label91->TabIndex = 11;
			this->label91->Text = L"Delay[ms]:";
			// 
			// label93
			// 
			this->label93->AutoSize = true;
			this->label93->BackColor = System::Drawing::Color::Transparent;
			this->label93->Location = System::Drawing::Point(220, 35);
			this->label93->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label93->Name = L"label93";
			this->label93->Size = System::Drawing::Size(75, 17);
			this->label93->TabIndex = 12;
			this->label93->Text = L"Delay[ms]:";
			// 
			// HPPotDelay
			// 
			this->HPPotDelay->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(35)), static_cast<System::Int32>(static_cast<System::Byte>(35)),
				static_cast<System::Int32>(static_cast<System::Byte>(35)));
			this->HPPotDelay->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->HPPotDelay->ForeColor = System::Drawing::Color::White;
			this->HPPotDelay->Location = System::Drawing::Point(299, 3);
			this->HPPotDelay->Margin = System::Windows::Forms::Padding(4, 3, 4, 3);
			this->HPPotDelay->Name = L"HPPotDelay";
			this->HPPotDelay->Size = System::Drawing::Size(75, 24);
			this->HPPotDelay->TabIndex = 13;
			this->HPPotDelay->Text = L"500";
			this->HPPotDelay->TextAlign = System::Windows::Forms::HorizontalAlignment::Center;
			this->HPPotDelay->TextChanged += gcnew System::EventHandler(this, &MainForm::HPPotDelay_TextChanged);
			// 
			// MPPotDelay
			// 
			this->MPPotDelay->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(35)), static_cast<System::Int32>(static_cast<System::Byte>(35)),
				static_cast<System::Int32>(static_cast<System::Byte>(35)));
			this->MPPotDelay->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->MPPotDelay->ForeColor = System::Drawing::Color::White;
			this->MPPotDelay->Location = System::Drawing::Point(299, 32);
			this->MPPotDelay->Margin = System::Windows::Forms::Padding(4, 3, 4, 3);
			this->MPPotDelay->Name = L"MPPotDelay";
			this->MPPotDelay->Size = System::Drawing::Size(75, 24);
			this->MPPotDelay->TabIndex = 14;
			this->MPPotDelay->Text = L"500";
			this->MPPotDelay->TextAlign = System::Windows::Forms::HorizontalAlignment::Center;
			// 
			// tabControl3
			// 
			this->tabControl3->Controls->Add(this->tabPage11);
			this->tabControl3->Location = System::Drawing::Point(-8, 174);
			this->tabControl3->Margin = System::Windows::Forms::Padding(4, 3, 4, 3);
			this->tabControl3->Name = L"tabControl3";
			this->tabControl3->SelectedIndex = 0;
			this->tabControl3->Size = System::Drawing::Size(536, 275);
			this->tabControl3->TabIndex = 10;
			// 
			// tabPage11
			// 
			this->tabPage11->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(64)), static_cast<System::Int32>(static_cast<System::Byte>(64)),
				static_cast<System::Int32>(static_cast<System::Byte>(64)));
			this->tabPage11->Controls->Add(this->bBuffEnableAll);
			this->tabPage11->Controls->Add(this->bBuffDisableAll);
			this->tabPage11->Controls->Add(this->bBuffRemove);
			this->tabPage11->Controls->Add(this->bBuffClear);
			this->tabPage11->Controls->Add(this->panel5);
			this->tabPage11->Controls->Add(this->lvBuff);
			this->tabPage11->Location = System::Drawing::Point(4, 26);
			this->tabPage11->Margin = System::Windows::Forms::Padding(4, 3, 4, 3);
			this->tabPage11->Name = L"tabPage11";
			this->tabPage11->Padding = System::Windows::Forms::Padding(4, 3, 4, 3);
			this->tabPage11->Size = System::Drawing::Size(528, 245);
			this->tabPage11->TabIndex = 1;
			this->tabPage11->Text = L"Auto Buff";
			// 
			// lvBuff
			// 
			this->lvBuff->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(64)), static_cast<System::Int32>(static_cast<System::Byte>(64)),
				static_cast<System::Int32>(static_cast<System::Byte>(64)));
			this->lvBuff->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->lvBuff->CheckBoxes = true;
			this->lvBuff->Columns->AddRange(gcnew cli::array< System::Windows::Forms::ColumnHeader^  >(3) {
				this->lvBuffHeaderName, this->lvBuffHeaderKey,
					this->lvBuffHeaderInterval
			});
			this->lvBuff->ForeColor = System::Drawing::Color::White;
			this->lvBuff->FullRowSelect = true;
			this->lvBuff->HeaderStyle = System::Windows::Forms::ColumnHeaderStyle::Nonclickable;
			this->lvBuff->HideSelection = false;
			this->lvBuff->Location = System::Drawing::Point(8, 5);
			this->lvBuff->Margin = System::Windows::Forms::Padding(4, 3, 4, 3);
			this->lvBuff->Name = L"lvBuff";
			this->lvBuff->Size = System::Drawing::Size(342, 205);
			this->lvBuff->TabIndex = 0;
			this->lvBuff->UseCompatibleStateImageBehavior = false;
			this->lvBuff->View = System::Windows::Forms::View::Details;
			// 
			// lvBuffHeaderName
			// 
			this->lvBuffHeaderName->Text = L"Name";
			this->lvBuffHeaderName->Width = 100;
			// 
			// lvBuffHeaderKey
			// 
			this->lvBuffHeaderKey->DisplayIndex = 2;
			this->lvBuffHeaderKey->Text = L"Key";
			// 
			// lvBuffHeaderInterval
			// 
			this->lvBuffHeaderInterval->DisplayIndex = 1;
			this->lvBuffHeaderInterval->Text = L"Interval [ms]";
			this->lvBuffHeaderInterval->Width = 80;
			// 
			// panel5
			// 
			this->panel5->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->panel5->Controls->Add(this->tbBuffName);
			this->panel5->Controls->Add(this->bBuffAdd);
			this->panel5->Controls->Add(this->tbBuffInterval);
			this->panel5->Controls->Add(this->label40);
			this->panel5->Controls->Add(this->label41);
			this->panel5->Controls->Add(this->comboBuffKey);
			this->panel5->Location = System::Drawing::Point(353, 5);
			this->panel5->Margin = System::Windows::Forms::Padding(4, 3, 4, 3);
			this->panel5->Name = L"panel5";
			this->panel5->Size = System::Drawing::Size(165, 136);
			this->panel5->TabIndex = 5;
			// 
			// comboBuffKey
			// 
			this->comboBuffKey->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(35)), static_cast<System::Int32>(static_cast<System::Byte>(35)),
				static_cast<System::Int32>(static_cast<System::Byte>(35)));
			this->comboBuffKey->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->comboBuffKey->ForeColor = System::Drawing::Color::White;
			this->comboBuffKey->FormattingEnabled = true;
			this->comboBuffKey->Items->AddRange(gcnew cli::array< System::Object^  >(46) {
				L" Shift", L" Control", L" Alt", L" Space",
					L" Insert", L" Delete", L" Home", L" End", L" Page Up", L" Page Down", L" A", L" B", L" C", L" D", L" E", L" F", L" G", L" H",
					L" I", L" J", L" K", L" L", L" M", L" N", L" O", L" P", L" Q", L" R", L" S", L" T", L" U", L" V", L" W", L" X", L" Y", L" Z",
					L" 0", L" 1", L" 2", L" 3", L" 4", L" 5", L" 6", L" 7", L" 8", L" 9"
			});
			this->comboBuffKey->Location = System::Drawing::Point(7, 70);
			this->comboBuffKey->Margin = System::Windows::Forms::Padding(4, 3, 4, 3);
			this->comboBuffKey->Name = L"comboBuffKey";
			this->comboBuffKey->RightToLeft = System::Windows::Forms::RightToLeft::No;
			this->comboBuffKey->Size = System::Drawing::Size(149, 25);
			this->comboBuffKey->TabIndex = 5;
			this->comboBuffKey->Text = L" Shift";
			// 
			// label41
			// 
			this->label41->AutoSize = true;
			this->label41->BackColor = System::Drawing::Color::Transparent;
			this->label41->Location = System::Drawing::Point(4, 42);
			this->label41->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label41->Name = L"label41";
			this->label41->Size = System::Drawing::Size(79, 17);
			this->label41->TabIndex = 7;
			this->label41->Text = L"Interval [s]:";
			// 
			// label40
			// 
			this->label40->AutoSize = true;
			this->label40->Location = System::Drawing::Point(3, 10);
			this->label40->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label40->Name = L"label40";
			this->label40->Size = System::Drawing::Size(48, 17);
			this->label40->TabIndex = 10;
			this->label40->Text = L"Name:";
			// 
			// tbBuffInterval
			// 
			this->tbBuffInterval->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(35)), static_cast<System::Int32>(static_cast<System::Byte>(35)),
				static_cast<System::Int32>(static_cast<System::Byte>(35)));
			this->tbBuffInterval->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->tbBuffInterval->ForeColor = System::Drawing::Color::White;
			this->tbBuffInterval->Location = System::Drawing::Point(109, 38);
			this->tbBuffInterval->Margin = System::Windows::Forms::Padding(4, 3, 4, 3);
			this->tbBuffInterval->Name = L"tbBuffInterval";
			this->tbBuffInterval->Size = System::Drawing::Size(47, 24);
			this->tbBuffInterval->TabIndex = 3;
			this->tbBuffInterval->Text = L"60";
			this->tbBuffInterval->TextAlign = System::Windows::Forms::HorizontalAlignment::Center;
			this->tbBuffInterval->KeyPress += gcnew System::Windows::Forms::KeyPressEventHandler(this, &MainForm::tbBuffInterval_KeyPress);
			// 
			// bBuffAdd
			// 
			this->bBuffAdd->FlatAppearance->BorderColor = System::Drawing::Color::Gray;
			this->bBuffAdd->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->bBuffAdd->Location = System::Drawing::Point(7, 103);
			this->bBuffAdd->Margin = System::Windows::Forms::Padding(4, 3, 4, 3);
			this->bBuffAdd->Name = L"bBuffAdd";
			this->bBuffAdd->Size = System::Drawing::Size(151, 24);
			this->bBuffAdd->TabIndex = 11;
			this->bBuffAdd->Text = L"Add";
			this->bBuffAdd->UseVisualStyleBackColor = true;
			this->bBuffAdd->Click += gcnew System::EventHandler(this, &MainForm::bBuffAdd_Click);
			// 
			// tbBuffName
			// 
			this->tbBuffName->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(35)), static_cast<System::Int32>(static_cast<System::Byte>(35)),
				static_cast<System::Int32>(static_cast<System::Byte>(35)));
			this->tbBuffName->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->tbBuffName->ForeColor = System::Drawing::Color::White;
			this->tbBuffName->Location = System::Drawing::Point(53, 7);
			this->tbBuffName->Margin = System::Windows::Forms::Padding(4, 3, 4, 3);
			this->tbBuffName->Name = L"tbBuffName";
			this->tbBuffName->Size = System::Drawing::Size(103, 24);
			this->tbBuffName->TabIndex = 12;
			this->tbBuffName->Text = L"Buff";
			this->tbBuffName->TextAlign = System::Windows::Forms::HorizontalAlignment::Center;
			// 
			// bBuffClear
			// 
			this->bBuffClear->FlatAppearance->BorderColor = System::Drawing::Color::Gray;
			this->bBuffClear->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->bBuffClear->Location = System::Drawing::Point(7, 212);
			this->bBuffClear->Margin = System::Windows::Forms::Padding(4, 3, 4, 3);
			this->bBuffClear->Name = L"bBuffClear";
			this->bBuffClear->Size = System::Drawing::Size(175, 29);
			this->bBuffClear->TabIndex = 12;
			this->bBuffClear->Text = L"Clear All";
			this->bBuffClear->UseVisualStyleBackColor = true;
			this->bBuffClear->Click += gcnew System::EventHandler(this, &MainForm::bBuffClear_Click);
			// 
			// bBuffRemove
			// 
			this->bBuffRemove->FlatAppearance->BorderColor = System::Drawing::Color::Gray;
			this->bBuffRemove->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->bBuffRemove->Location = System::Drawing::Point(184, 212);
			this->bBuffRemove->Margin = System::Windows::Forms::Padding(4, 3, 4, 3);
			this->bBuffRemove->Name = L"bBuffRemove";
			this->bBuffRemove->Size = System::Drawing::Size(167, 29);
			this->bBuffRemove->TabIndex = 13;
			this->bBuffRemove->Text = L"Remove Selected";
			this->bBuffRemove->UseVisualStyleBackColor = true;
			this->bBuffRemove->Click += gcnew System::EventHandler(this, &MainForm::bBuffRemove_Click);
			// 
			// bBuffDisableAll
			// 
			this->bBuffDisableAll->FlatAppearance->BorderColor = System::Drawing::Color::Gray;
			this->bBuffDisableAll->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->bBuffDisableAll->Location = System::Drawing::Point(353, 213);
			this->bBuffDisableAll->Margin = System::Windows::Forms::Padding(4, 3, 4, 3);
			this->bBuffDisableAll->Name = L"bBuffDisableAll";
			this->bBuffDisableAll->Size = System::Drawing::Size(165, 28);
			this->bBuffDisableAll->TabIndex = 14;
			this->bBuffDisableAll->Text = L"Disable All";
			this->bBuffDisableAll->UseVisualStyleBackColor = true;
			this->bBuffDisableAll->Click += gcnew System::EventHandler(this, &MainForm::bBuffDisableAll_Click);
			// 
			// bBuffEnableAll
			// 
			this->bBuffEnableAll->FlatAppearance->BorderColor = System::Drawing::Color::Gray;
			this->bBuffEnableAll->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->bBuffEnableAll->Location = System::Drawing::Point(353, 182);
			this->bBuffEnableAll->Margin = System::Windows::Forms::Padding(4, 3, 4, 3);
			this->bBuffEnableAll->Name = L"bBuffEnableAll";
			this->bBuffEnableAll->Size = System::Drawing::Size(165, 28);
			this->bBuffEnableAll->TabIndex = 15;
			this->bBuffEnableAll->Text = L"Enable All";
			this->bBuffEnableAll->UseVisualStyleBackColor = true;
			this->bBuffEnableAll->Click += gcnew System::EventHandler(this, &MainForm::bBuffEnableAll_Click);
			// 
			// tabControl1
			// 
			this->tabControl1->Controls->Add(this->tabPage2);
			this->tabControl1->ForeColor = System::Drawing::Color::White;
			this->tabControl1->Location = System::Drawing::Point(3, 33);
			this->tabControl1->Margin = System::Windows::Forms::Padding(4, 3, 4, 3);
			this->tabControl1->Name = L"tabControl1";
			this->tabControl1->SelectedIndex = 0;
			this->tabControl1->Size = System::Drawing::Size(531, 474);
			this->tabControl1->TabIndex = 2;
			// 
			// MainForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 15);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(16)), static_cast<System::Int32>(static_cast<System::Byte>(16)),
				static_cast<System::Int32>(static_cast<System::Byte>(16)));
			this->ClientSize = System::Drawing::Size(747, 577);
			this->ControlBox = false;
			this->Controls->Add(this->pnlFull);
			this->FormBorderStyle = System::Windows::Forms::FormBorderStyle::None;
			this->Icon = (cli::safe_cast<System::Drawing::Icon^>(resources->GetObject(L"$this.Icon")));
			this->Margin = System::Windows::Forms::Padding(4, 3, 4, 3);
			this->MaximizeBox = false;
			this->MinimizeBox = false;
			this->Name = L"MainForm";
			this->Opacity = 0;
			this->StartPosition = System::Windows::Forms::FormStartPosition::CenterScreen;
			this->Text = L"Timelapse Trainer";
			this->FormClosing += gcnew System::Windows::Forms::FormClosingEventHandler(this, &MainForm::MainForm_FormClosing);
			this->Load += gcnew System::EventHandler(this, &MainForm::MainForm_Load);
			this->Shown += gcnew System::EventHandler(this, &MainForm::MainForm_Shown);
			this->MenuStrip->ResumeLayout(false);
			this->MenuStrip->PerformLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox2))->EndInit();
			this->pnlFull->ResumeLayout(false);
			this->pnlFull->PerformLayout();
			this->pnlMiddle->ResumeLayout(false);
			this->pnlMiddle->PerformLayout();
			this->tabPage2->ResumeLayout(false);
			this->panel2->ResumeLayout(false);
			this->panel2->PerformLayout();
			this->tabControl3->ResumeLayout(false);
			this->tabPage11->ResumeLayout(false);
			this->panel5->ResumeLayout(false);
			this->panel5->PerformLayout();
			this->tabControl1->ResumeLayout(false);
			this->ResumeLayout(false);

		}
#pragma endregion
	private: System::Void MainForm_Load(System::Object^  sender, System::EventArgs^  e);
	private: System::Void MainForm_FormClosing(System::Object^  sender, System::Windows::Forms::FormClosingEventArgs^  e);
	private: System::Void btnClose_Click(System::Object^  sender, System::EventArgs^  e);
	private: System::Void btnMinimize_Click(System::Object^  sender, System::EventArgs^  e);
	private: System::Void pnlFull_MouseDown(System::Object^  sender, System::Windows::Forms::MouseEventArgs^  e);
	private: System::Void pnlFull_MouseUp(System::Object^  sender, System::Windows::Forms::MouseEventArgs^  e);
	private: System::Void pnlFull_MouseMove(System::Object^  sender, System::Windows::Forms::MouseEventArgs^  e);
	private: System::Void GUITimer_Tick(System::Object^  sender, System::EventArgs^  e);
	private: System::Void closeMapleStoryToolStripMenuItem_Click(System::Object^  sender, System::EventArgs^  e);
	private: System::Void loadSettingsToolStripMenuItem_Click(System::Object^  sender, System::EventArgs^  e);
	private: System::Void saveSettingsToolStripMenuItem_Click(System::Object^  sender, System::EventArgs^  e);
	private: System::Void lbEXP_MouseHover(System::Object^  sender, System::EventArgs^  e);
	private: System::Void lbMP_MouseHover(System::Object^  sender, System::EventArgs^  e);
	private: System::Void lbHP_MouseHover(System::Object^  sender, System::EventArgs^  e);
	private: System::Void lbJob_MouseHover(System::Object^  sender, System::EventArgs^  e);
	private: System::Void lbWorld_MouseHover(System::Object^  sender, System::EventArgs^  e);
	private: System::Void transparencyTrackBar_Scroll(System::Object^  sender, System::EventArgs^  e);
	private: System::Void MainForm_Shown(System::Object^  sender, System::EventArgs^  e);
	private: System::Void cbHP_CheckedChanged(System::Object^  sender, System::EventArgs^  e);
	private: System::Void comboHPKey_SelectedIndexChanged(System::Object^  sender, System::EventArgs^  e);
	private: System::Void cbMP_CheckedChanged(System::Object^  sender, System::EventArgs^  e);
	private: System::Void comboMPKey_SelectedIndexChanged(System::Object^  sender, System::EventArgs^  e);
	private: System::Void cbAttack_CheckedChanged(System::Object^  sender, System::EventArgs^  e);
	private: System::Void comboAttackKey_SelectedIndexChanged(System::Object^  sender, System::EventArgs^  e);
	private: System::Void tbAttackInterval_TextChanged(System::Object^  sender, System::EventArgs^  e);
	private: System::Void cbLoot_CheckedChanged(System::Object^  sender, System::EventArgs^  e);
	private: System::Void tbLootInterval_TextChanged(System::Object^  sender, System::EventArgs^  e);
	private: System::Void comboLootKey_SelectedIndexChanged(System::Object^  sender, System::EventArgs^  e);
	private: System::Void bBuffAdd_Click(System::Object^  sender, System::EventArgs^  e);
	private: System::Void bBuffEnableAll_Click(System::Object^  sender, System::EventArgs^  e);
	private: System::Void bBuffDisableAll_Click(System::Object^  sender, System::EventArgs^  e);
	private: System::Void bBuffRemove_Click(System::Object^  sender, System::EventArgs^  e);
	private: System::Void bBuffClear_Click(System::Object^  sender, System::EventArgs^  e);
	private: System::Void lvBuff_ItemChecked(System::Object^  sender, System::Windows::Forms::ItemCheckedEventArgs^  e);
	private: System::Void rbCC_CheckedChanged(System::Object^  sender, System::EventArgs^  e);
	private: System::Void bCC_Click(System::Object^  sender, System::EventArgs^  e);
	private: System::Void bRandomCC_Click(System::Object^  sender, System::EventArgs^  e);
	private: System::Void bCS_Click(System::Object^  sender, System::EventArgs^  e);
	private: System::Void tbHP_KeyPress(System::Object^  sender, System::Windows::Forms::KeyPressEventArgs^  e);
	private: System::Void tbMP_KeyPress(System::Object^  sender, System::Windows::Forms::KeyPressEventArgs^  e);
	private: System::Void tbAttackInterval_KeyPress(System::Object^  sender, System::Windows::Forms::KeyPressEventArgs^  e);
	private: System::Void tbAttackMob_KeyPress(System::Object^  sender, System::Windows::Forms::KeyPressEventArgs^  e);
	private: System::Void tbLootInterval_KeyPress(System::Object^  sender, System::Windows::Forms::KeyPressEventArgs^  e);
	private: System::Void tbLootItem_KeyPress(System::Object^  sender, System::Windows::Forms::KeyPressEventArgs^  e);
	private: System::Void tbAPLevel_KeyPress(System::Object^  sender, System::Windows::Forms::KeyPressEventArgs^  e);
	private: System::Void tbAPHP_KeyPress(System::Object^  sender, System::Windows::Forms::KeyPressEventArgs^  e);
	private: System::Void tbAPMP_KeyPress(System::Object^  sender, System::Windows::Forms::KeyPressEventArgs^  e);
	private: System::Void tbAPSTR_KeyPress(System::Object^  sender, System::Windows::Forms::KeyPressEventArgs^  e);
	private: System::Void tbAPDEX_KeyPress(System::Object^  sender, System::Windows::Forms::KeyPressEventArgs^  e);
	private: System::Void tbAPINT_KeyPress(System::Object^  sender, System::Windows::Forms::KeyPressEventArgs^  e);
	private: System::Void tbAPLUK_KeyPress(System::Object^  sender, System::Windows::Forms::KeyPressEventArgs^  e);
	private: System::Void tbBuffInterval_KeyPress(System::Object^  sender, System::Windows::Forms::KeyPressEventArgs^  e);
	private: System::Void tbCCCSTime_KeyPress(System::Object^  sender, System::Windows::Forms::KeyPressEventArgs^  e);
	private: System::Void tbCCCSPeople_KeyPress(System::Object^  sender, System::Windows::Forms::KeyPressEventArgs^  e);
	private: System::Void tbCCCSAttack_KeyPress(System::Object^  sender, System::Windows::Forms::KeyPressEventArgs^  e);
	private: System::Void tbCCCSMob_KeyPress(System::Object^  sender, System::Windows::Forms::KeyPressEventArgs^  e);
	private: System::Void tbCSDelay_KeyPress(System::Object^  sender, System::Windows::Forms::KeyPressEventArgs^  e);
	private: System::Void tbClickTeleport_KeyPress(System::Object^  sender, System::Windows::Forms::KeyPressEventArgs^  e);
	private: System::Void tbMouseTeleport_KeyPress(System::Object^  sender, System::Windows::Forms::KeyPressEventArgs^  e);
	private: System::Void tbTeleportX_KeyPress(System::Object^  sender, System::Windows::Forms::KeyPressEventArgs^  e);
	private: System::Void tbTeleportY_KeyPress(System::Object^  sender, System::Windows::Forms::KeyPressEventArgs^  e);
	private: System::Void tbTeleportLoopDelay_KeyPress(System::Object^  sender, System::Windows::Forms::KeyPressEventArgs^  e);
	private: System::Void tbSpawnControlX_KeyPress(System::Object^  sender, System::Windows::Forms::KeyPressEventArgs^  e);
	private: System::Void tbSpawnControlY_KeyPress(System::Object^  sender, System::Windows::Forms::KeyPressEventArgs^  e);
	private: System::Void tbKamiX_KeyPress(System::Object^  sender, System::Windows::Forms::KeyPressEventArgs^  e);
	private: System::Void tbKamiY_KeyPress(System::Object^  sender, System::Windows::Forms::KeyPressEventArgs^  e);
	private: System::Void tbKamiInterval_KeyPress(System::Object^  sender, System::Windows::Forms::KeyPressEventArgs^  e);
	private: System::Void tbKamiMob_KeyPress(System::Object^  sender, System::Windows::Forms::KeyPressEventArgs^  e);
	private: System::Void tbKamiLootInterval_KeyPress(System::Object^  sender, System::Windows::Forms::KeyPressEventArgs^  e);
	private: System::Void tbKamiLootItem_KeyPress(System::Object^  sender, System::Windows::Forms::KeyPressEventArgs^  e);
	private: System::Void tbWallVacX_KeyPress(System::Object^  sender, System::Windows::Forms::KeyPressEventArgs^  e);
	private: System::Void tbWallVacY_KeyPress(System::Object^  sender, System::Windows::Forms::KeyPressEventArgs^  e);
	private: System::Void tbWallVacRangeX_KeyPress(System::Object^  sender, System::Windows::Forms::KeyPressEventArgs^  e);
	private: System::Void tbWallVacRangeY_KeyPress(System::Object^  sender, System::Windows::Forms::KeyPressEventArgs^  e);
	private: System::Void tbMMCX_KeyPress(System::Object^  sender, System::Windows::Forms::KeyPressEventArgs^  e);
	private: System::Void tbMMCY_KeyPress(System::Object^  sender, System::Windows::Forms::KeyPressEventArgs^  e);
	private: System::Void tbItemFilterID_KeyPress(System::Object^  sender, System::Windows::Forms::KeyPressEventArgs^  e);
	private: System::Void tbMobFilterID_KeyPress(System::Object^  sender, System::Windows::Forms::KeyPressEventArgs^  e);
	private: System::Void tbItemFilterMesos_KeyPress(System::Object^  sender, System::Windows::Forms::KeyPressEventArgs^  e);
	private: System::Void tbSendSpamDelay_KeyPress(System::Object^  sender, System::Windows::Forms::KeyPressEventArgs^  e);
	private: System::Void AutoCCCSTimer_Tick(System::Object^  sender, System::EventArgs^  e);
	private: System::Void cbCCCSTime_CheckedChanged(System::Object^  sender, System::EventArgs^  e);
	private: System::Void rbFunction_CheckedChanged(System::Object^  sender, System::EventArgs^  e);
	private: System::Void bSendPacket_Click(System::Object^  sender, System::EventArgs^  e);
	private: System::Void bRecvPacket_Click(System::Object^  sender, System::EventArgs^  e);
	private: System::Void cbBlinkGodmode_CheckedChanged(System::Object^  sender, System::EventArgs^  e);
	private: System::Void cbMissGodmode_CheckedChanged(System::Object^  sender, System::EventArgs^  e);
	private: System::Void cbInstantDropItems_CheckedChanged(System::Object^  sender, System::EventArgs^  e);
	private: System::Void cbInstantLootItems_CheckedChanged(System::Object^  sender, System::EventArgs^  e);
	private: System::Void cbTubi_CheckedChanged(System::Object^  sender, System::EventArgs^  e);
	private: System::Void cbItemVac_CheckedChanged(System::Object^  sender, System::EventArgs^  e);
	private: System::Void cbUnlimitedAttack_CheckedChanged(System::Object^  sender, System::EventArgs^  e);
	private: System::Void cbInfiniteChat_CheckedChanged(System::Object^  sender, System::EventArgs^  e);
	private: System::Void cbNoPlayerDeath_CheckedChanged(System::Object^  sender, System::EventArgs^  e);
	private: System::Void cbFullAccuracy_CheckedChanged(System::Object^  sender, System::EventArgs^  e);
	private: System::Void cbAttackDelay_CheckedChanged(System::Object^  sender, System::EventArgs^  e);
	private: System::Void tbAttackDelay_KeyPress(Object^ sender, Windows::Forms::KeyPressEventArgs^ e);
	private: System::Void cbNoBreath_CheckedChanged(System::Object^  sender, System::EventArgs^  e);
	private: System::Void cbMouseFly_CheckedChanged(System::Object^  sender, System::EventArgs^  e);
	private: System::Void cbSwimInAir_CheckedChanged(System::Object^  sender, System::EventArgs^  e);
	private: System::Void cbFullGodmode_CheckedChanged(System::Object^  sender, System::EventArgs^  e);
	private: System::Void cbClickTeleport_CheckedChanged(System::Object^  sender, System::EventArgs^  e);
	private: System::Void cbMouseTeleport_CheckedChanged(System::Object^  sender, System::EventArgs^  e);
	private: System::Void bTeleportGetCurrentLocation_Click(System::Object^  sender, System::EventArgs^  e);
	private: System::Void bTeleportAdd_Click(System::Object^  sender, System::EventArgs^  e);
	private: System::Void bTeleportDelete_Click(System::Object^  sender, System::EventArgs^  e);
	private: System::Void bTeleport_Click(System::Object^  sender, System::EventArgs^  e);
	private: System::Void lvTeleport_MouseDoubleClick(System::Object^  sender, System::Windows::Forms::MouseEventArgs^  e);
	private: System::Void bTeleportLoop_Click(System::Object^  sender, System::EventArgs^  e);
	private: System::Void cbNoMobReaction_CheckedChanged(System::Object^  sender, System::EventArgs^  e);
	private: System::Void cbNoMobDeathEffect_CheckedChanged(System::Object^  sender, System::EventArgs^  e);
	private: System::Void cbNoMobKnockback_CheckedChanged(System::Object^  sender, System::EventArgs^  e);
	private: System::Void cbMobFreeze_CheckedChanged(System::Object^  sender, System::EventArgs^  e);
	private: System::Void cbMobDisarm_CheckedChanged(System::Object^  sender, System::EventArgs^  e);
	private: System::Void cbNoPlayerKnockback_CheckedChanged(System::Object^  sender, System::EventArgs^  e);
	private: System::Void cbJumpDownAnyTile_CheckedChanged(System::Object^  sender, System::EventArgs^  e);
	private: System::Void cbNoSkillEffects_CheckedChanged(System::Object^  sender, System::EventArgs^  e);
	private: System::Void cbNoAttackDelay_CheckedChanged(System::Object^  sender, System::EventArgs^  e);
	private: System::Void cbNoPlayerNameTag_CheckedChanged(System::Object^  sender, System::EventArgs^  e);
	private: System::Void cbMobAutoAggro_CheckedChanged(System::Object^  sender, System::EventArgs^  e);
	private: System::Void cbNoMapBackground_CheckedChanged(System::Object^  sender, System::EventArgs^  e);
	private: System::Void cbNoMapObjects_CheckedChanged(System::Object^  sender, System::EventArgs^  e);
	private: System::Void cbNoMapTiles_CheckedChanged(System::Object^  sender, System::EventArgs^  e);
	private: System::Void cbNoMapFadeEffect_CheckedChanged(System::Object^  sender, System::EventArgs^  e);
	private: System::Void cbMapSpeedUp_CheckedChanged(System::Object^  sender, System::EventArgs^  e);
	private: System::Void cbNoBlueBoxes_CheckedChanged(System::Object^  sender, System::EventArgs^  e);
	private: System::Void cbFullMapAttack_CheckedChanged(System::Object^  sender, System::EventArgs^  e);
	private: System::Void cbZzVac_CheckedChanged(System::Object^  sender, System::EventArgs^  e);
	private: System::Void bSpawnControlGetCurrentLocation_Click(System::Object^  sender, System::EventArgs^  e);
	private: System::Void bSpawnControlAdd_Click(System::Object^  sender, System::EventArgs^  e);
	private: System::Void bSpawnControlDelete_Click(System::Object^  sender, System::EventArgs^  e);
	private: System::Void bSpawnControl_Click(System::Object^  sender, System::EventArgs^  e);
	private: System::Void tbSpawnControlMapID_KeyPress(System::Object^  sender, System::Windows::Forms::KeyPressEventArgs^  e);
	private: System::Void cbKami_CheckedChanged(System::Object^  sender, System::EventArgs^  e);
	private: System::Void cbKamiLoot_CheckedChanged(System::Object^  sender, System::EventArgs^  e);
	private: System::Void bSendLog_Click(System::Object^  sender, System::EventArgs^  e);
	private: System::Void bSendMount_Click(System::Object^  sender, System::EventArgs^  e);
	private: System::Void bSendSuicide_Click(System::Object^  sender, System::EventArgs^  e);
	private: System::Void bSendDrop10_Click(System::Object^  sender, System::EventArgs^  e);
	private: System::Void bSendDrop1000_Click(System::Object^  sender, System::EventArgs^  e);
	private: System::Void bSendDrop10000_Click(System::Object^  sender, System::EventArgs^  e);
	private: System::Void bSendDrop50000_Click(System::Object^  sender, System::EventArgs^  e);
	private: System::Void bSendRevive_Click(System::Object^  sender, System::EventArgs^  e);
	private: System::Void bSendRestore127Health_Click(System::Object^  sender, System::EventArgs^  e);
	private: System::Void bTestButton_Click(System::Object^  sender, System::EventArgs^  e);
	private: System::Void lbItemFilter_MouseDoubleClick(System::Object^  sender, System::Windows::Forms::MouseEventArgs^  e);
	private: System::Void lbItemSearchLog_MouseDoubleClick(System::Object^  sender, System::Windows::Forms::MouseEventArgs^  e);
	private: System::Void lbMobFilter_MouseDoubleClick(System::Object^  sender, System::Windows::Forms::MouseEventArgs^  e);
	private: System::Void lbMobSearchLog_MouseDoubleClick(System::Object^  sender, System::Windows::Forms::MouseEventArgs^  e);
	private: System::Void bItemFilter_Click(System::Object^  sender, System::EventArgs^  e);
	private: System::Void rbItemFilterWhiteList_CheckedChanged(System::Object^  sender, System::EventArgs^  e);
	private: System::Void cbItemFilterLog_CheckedChanged(System::Object^  sender, System::EventArgs^  e);
	private: System::Void bItemFilterAdd_Click(System::Object^  sender, System::EventArgs^  e);
	private: System::Void bItemSearchLogClear_Click(System::Object^  sender, System::EventArgs^  e);
	private: System::Void bMobFilter_Click(System::Object^  sender, System::EventArgs^  e);
	private: System::Void rbMobFilterWhiteList_CheckedChanged(System::Object^  sender, System::EventArgs^  e);
	private: System::Void cbMobFilterLog_CheckedChanged(System::Object^  sender, System::EventArgs^  e);
	private: System::Void bMobSearchLogClear_Click(System::Object^  sender, System::EventArgs^  e);
	private: System::Void bMobFilterAdd_Click(System::Object^  sender, System::EventArgs^  e);
	private: System::Void tbMobFilterSearch_TextChanged(System::Object^  sender, System::EventArgs^  e);
	private: System::Void tbItemFilterSearch_TextChanged(System::Object^  sender, System::EventArgs^  e);
	private: System::Void tbItemFilterMesos_TextChanged(System::Object^  sender, System::EventArgs^  e);
	private: System::Void tvMapRusherSearch_MouseDoubleClick(System::Object^  sender, System::Windows::Forms::MouseEventArgs^  e);
	private: System::Void lvMapRusherSearch_MouseDoubleClick(System::Object^  sender, System::Windows::Forms::MouseEventArgs^  e);
	private: System::Void tbMapRusherSearch_TextChanged(System::Object^  sender, System::EventArgs^  e);
	private: System::Void bMapRush_Click(System::Object^  sender, System::EventArgs^  e);
	private: System::Void lbMapRusherStatus_TextChanged(System::Object^  sender, System::EventArgs^  e);
	private: System::Void cbNoWalkingFriction_CheckedChanged(System::Object^  sender, System::EventArgs^  e);
	private: System::Void cbVacForceRight_CheckedChanged(System::Object^  sender, System::EventArgs^  e);
	private: System::Void cbVacJumpRight_CheckedChanged(System::Object^  sender, System::EventArgs^  e);
	private: System::Void cbVacLeft_CheckedChanged(System::Object^  sender, System::EventArgs^  e);
	private: System::Void cbVacRight_CheckedChanged(System::Object^  sender, System::EventArgs^  e);
	private: System::Void cbVacJumpLeft_CheckedChanged(System::Object^  sender, System::EventArgs^  e);
	private: System::Void cbWallVac_CheckedChanged(System::Object^  sender, System::EventArgs^  e);
	private: System::Void bWallVacGetCurrentLocation_Click(System::Object^  sender, System::EventArgs^  e);
	private: System::Void cbUEMI_CheckedChanged(System::Object^  sender, System::EventArgs^  e);
	private: System::Void bUEMIGetCurrentLocation_Click(System::Object^  sender, System::EventArgs^  e);
	private: System::Void cbSellAll_CheckedChanged(System::Object^  sender, System::EventArgs^  e);
	private: System::Void tbAttackDelay_TextChanged(System::Object^  sender, System::EventArgs^  e);
	private: System::Void embedMSWindowToolStripMenuItem_Click(System::Object^  sender, System::EventArgs^  e);
	private: System::Void lbConsoleLog_KeyDown(System::Object^  sender, System::Windows::Forms::KeyEventArgs^  e);
	private: System::Void hideMSWindowToolStripMenuItem_Click(System::Object^  sender, System::EventArgs^  e);
	private: System::Void cbAutoLoginSkipLogo_CheckedChanged(System::Object^  sender, System::EventArgs^  e);
	private: System::Void comboToTown_SelectedIndexChanged(System::Object^  sender, System::EventArgs^  e);
	private: System::Void tAutoAttack_Tick(System::Object^  sender, System::EventArgs^  e);
	private: System::Void tAutoLoot_Tick(System::Object^  sender, System::EventArgs^  e);
	private: System::Void bUseRtrnScroll_Click(System::Object^  sender, System::EventArgs^  e);
	private: System::Void tbAPLevel_TextChanged(System::Object^  sender, System::EventArgs^  e);
	private: System::Void tbAPHP_TextChanged(System::Object^  sender, System::EventArgs^  e);
	private: System::Void tbAPMP_TextChanged(System::Object^  sender, System::EventArgs^  e);
	private: System::Void tbAPSTR_TextChanged(System::Object^  sender, System::EventArgs^  e);
	private: System::Void tbAPDEX_TextChanged(System::Object^  sender, System::EventArgs^  e);
	private: System::Void tbAPINT_TextChanged(System::Object^  sender, System::EventArgs^  e);
	private: System::Void tbAPLUK_TextChanged(System::Object^  sender, System::EventArgs^  e);
	private: System::Void cbAP_CheckedChanged(System::Object^  sender, System::EventArgs^  e);
	private: System::Void comboInUseSlot_TextChanged(System::Object^  sender, System::EventArgs^  e);
	private: System::Void cbDupeX_CheckedChanged(System::Object^  sender, System::EventArgs^  e);
	private: System::Void tbDupeXFoothold_KeyPress(System::Object^  sender, System::Windows::Forms::KeyPressEventArgs^  e);
	private: System::Void tbDupeXFoothold_TextChanged(System::Object^  sender, System::EventArgs^  e);
	private: System::Void bDupeXGetFoothold_Click(System::Object^  sender, System::EventArgs^  e);
	private: System::Void pauseMSToolStripMenuItem_Click(System::Object^  sender, System::EventArgs^  e);
	private: System::Void cbAutoLogin_CheckedChanged(System::Object^  sender, System::EventArgs^  e);
	private: System::Void tPacketLog_Tick(System::Object^  sender, System::EventArgs^  e);
private: System::Void HPPotDelay_TextChanged(System::Object^ sender, System::EventArgs^ e) {
}
private: System::Void tbAttackInterval_TextChanged_1(System::Object^ sender, System::EventArgs^ e) {
}
};
};