#pragma once

namespace ICPProject {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	public ref class StudentDashboard : public System::Windows::Forms::Form
	{
	public:
		String^ studentName;
	private: System::Windows::Forms::Label^ label1;
	public:
		String^ studentID;

		StudentDashboard(void)
		{
			InitializeComponent();
			studentName = "Student";
			studentID = "00000000";
			SetupForm();
		}

		StudentDashboard(String^ name, String^ id)
		{
			InitializeComponent();
			studentName = name;
			studentID = id;
			SetupForm();
			this->lblWelcome->Text = "Hi " + name;
			LoadUpcomingClasses();
		}

	protected:
		~StudentDashboard()
		{
			if (components)
			{
				delete components;
			}
		}

	private: System::Windows::Forms::Panel^ sidebarPanel;
	private: System::Windows::Forms::Panel^ mainPanel;

	private: System::Windows::Forms::PictureBox^ logoBox;
	private: System::Windows::Forms::Label^ lblAppTitle;
	private: System::Windows::Forms::Label^ lblAppSubtitle;
	private: System::Windows::Forms::Button^ btnHome;
	private: System::Windows::Forms::Button^ btnProfile;
	private: System::Windows::Forms::Button^ btnRegisterCourses;
	private: System::Windows::Forms::Button^ btnViewCourses;
	private: System::Windows::Forms::Button^ btnViewGrades;
	private: System::Windows::Forms::Button^ btnViewTranscript;
	private: System::Windows::Forms::Button^ btnViewFees;
	private: System::Windows::Forms::Button^ btnHelp;
	private: System::Windows::Forms::Button^ btnLogout;


	private: System::Windows::Forms::Label^ lblWelcome;
	private: System::Windows::Forms::ComboBox^ cmbSemester;
	private: System::Windows::Forms::Panel^ statsPanel;
	private: System::Windows::Forms::Panel^ cardGPA;
	private: System::Windows::Forms::Panel^ cardCourses;
	private: System::Windows::Forms::Panel^ cardCredits;
	private: System::Windows::Forms::Panel^ cardFees;
	private: System::Windows::Forms::Label^ lblGPATitle;
	private: System::Windows::Forms::Label^ lblGPAValue;
	private: System::Windows::Forms::Label^ lblCoursesTitle;
	private: System::Windows::Forms::Label^ lblCoursesValue;
	private: System::Windows::Forms::Label^ lblCreditsTitle;
	private: System::Windows::Forms::Label^ lblCreditsValue;
	private: System::Windows::Forms::Label^ lblFeesTitle;
	private: System::Windows::Forms::Label^ lblFeesValue;
	private: System::Windows::Forms::Label^ lblUpcomingTitle;
	private: System::Windows::Forms::DataGridView^ dgvUpcoming;

	private:
		System::ComponentModel::Container^ components;

#pragma region Windows Form Designer generated code
		void InitializeComponent(void)
		{
			this->sidebarPanel = (gcnew System::Windows::Forms::Panel());
			this->btnLogout = (gcnew System::Windows::Forms::Button());
			this->btnHelp = (gcnew System::Windows::Forms::Button());
			this->btnViewFees = (gcnew System::Windows::Forms::Button());
			this->btnViewTranscript = (gcnew System::Windows::Forms::Button());
			this->btnViewGrades = (gcnew System::Windows::Forms::Button());
			this->btnViewCourses = (gcnew System::Windows::Forms::Button());
			this->btnRegisterCourses = (gcnew System::Windows::Forms::Button());
			this->btnProfile = (gcnew System::Windows::Forms::Button());
			this->btnHome = (gcnew System::Windows::Forms::Button());
			this->lblAppSubtitle = (gcnew System::Windows::Forms::Label());
			this->lblAppTitle = (gcnew System::Windows::Forms::Label());
			this->logoBox = (gcnew System::Windows::Forms::PictureBox());
			this->mainPanel = (gcnew System::Windows::Forms::Panel());
			this->dgvUpcoming = (gcnew System::Windows::Forms::DataGridView());
			this->lblUpcomingTitle = (gcnew System::Windows::Forms::Label());
			this->statsPanel = (gcnew System::Windows::Forms::Panel());
			this->cardFees = (gcnew System::Windows::Forms::Panel());
			this->lblFeesValue = (gcnew System::Windows::Forms::Label());
			this->lblFeesTitle = (gcnew System::Windows::Forms::Label());
			this->cardCredits = (gcnew System::Windows::Forms::Panel());
			this->lblCreditsValue = (gcnew System::Windows::Forms::Label());
			this->lblCreditsTitle = (gcnew System::Windows::Forms::Label());
			this->cardCourses = (gcnew System::Windows::Forms::Panel());
			this->lblCoursesValue = (gcnew System::Windows::Forms::Label());
			this->lblCoursesTitle = (gcnew System::Windows::Forms::Label());
			this->cardGPA = (gcnew System::Windows::Forms::Panel());
			this->lblGPAValue = (gcnew System::Windows::Forms::Label());
			this->lblGPATitle = (gcnew System::Windows::Forms::Label());
			this->cmbSemester = (gcnew System::Windows::Forms::ComboBox());
			this->lblWelcome = (gcnew System::Windows::Forms::Label());
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->sidebarPanel->SuspendLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->logoBox))->BeginInit();
			this->mainPanel->SuspendLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dgvUpcoming))->BeginInit();
			this->statsPanel->SuspendLayout();
			this->cardFees->SuspendLayout();
			this->cardCredits->SuspendLayout();
			this->cardCourses->SuspendLayout();
			this->cardGPA->SuspendLayout();
			this->SuspendLayout();
			// 
			// sidebarPanel
			// 
			this->sidebarPanel->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(165)), static_cast<System::Int32>(static_cast<System::Byte>(42)),
				static_cast<System::Int32>(static_cast<System::Byte>(42)));
			this->sidebarPanel->Controls->Add(this->btnLogout);
			this->sidebarPanel->Controls->Add(this->btnHelp);
			this->sidebarPanel->Controls->Add(this->btnViewFees);
			this->sidebarPanel->Controls->Add(this->btnViewTranscript);
			this->sidebarPanel->Controls->Add(this->btnViewGrades);
			this->sidebarPanel->Controls->Add(this->btnViewCourses);
			this->sidebarPanel->Controls->Add(this->btnRegisterCourses);
			this->sidebarPanel->Controls->Add(this->btnProfile);
			this->sidebarPanel->Controls->Add(this->btnHome);
			this->sidebarPanel->Controls->Add(this->lblAppSubtitle);
			this->sidebarPanel->Controls->Add(this->lblAppTitle);
			this->sidebarPanel->Controls->Add(this->logoBox);
			this->sidebarPanel->Dock = System::Windows::Forms::DockStyle::Left;
			this->sidebarPanel->Location = System::Drawing::Point(0, 0);
			this->sidebarPanel->Margin = System::Windows::Forms::Padding(4);
			this->sidebarPanel->Name = L"sidebarPanel";
			this->sidebarPanel->Size = System::Drawing::Size(333, 985);
			this->sidebarPanel->TabIndex = 0;
			// 
			// btnLogout
			// 
			this->btnLogout->FlatAppearance->BorderSize = 0;
			this->btnLogout->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnLogout->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11, System::Drawing::FontStyle::Bold));
			this->btnLogout->ForeColor = System::Drawing::Color::White;
			this->btnLogout->Location = System::Drawing::Point(27, 898);
			this->btnLogout->Margin = System::Windows::Forms::Padding(4);
			this->btnLogout->Name = L"btnLogout";
			this->btnLogout->Size = System::Drawing::Size(280, 49);
			this->btnLogout->TabIndex = 11;
			this->btnLogout->Text = L"Logout";
			this->btnLogout->TextAlign = System::Drawing::ContentAlignment::MiddleLeft;
			this->btnLogout->UseVisualStyleBackColor = true;
			this->btnLogout->Click += gcnew System::EventHandler(this, &StudentDashboard::btnLogout_Click);
			// 
			// btnHelp
			// 
			this->btnHelp->FlatAppearance->BorderSize = 0;
			this->btnHelp->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnHelp->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11));
			this->btnHelp->ForeColor = System::Drawing::Color::White;
			this->btnHelp->Location = System::Drawing::Point(40, 800);
			this->btnHelp->Margin = System::Windows::Forms::Padding(4);
			this->btnHelp->Name = L"btnHelp";
			this->btnHelp->Size = System::Drawing::Size(253, 49);
			this->btnHelp->TabIndex = 10;
			this->btnHelp->Text = L"Help";
			this->btnHelp->UseVisualStyleBackColor = true;
			// 
			// btnViewFees
			// 
			this->btnViewFees->FlatAppearance->BorderSize = 0;
			this->btnViewFees->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnViewFees->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12));
			this->btnViewFees->ForeColor = System::Drawing::Color::White;
			this->btnViewFees->Location = System::Drawing::Point(27, 578);
			this->btnViewFees->Margin = System::Windows::Forms::Padding(4);
			this->btnViewFees->Name = L"btnViewFees";
			this->btnViewFees->Size = System::Drawing::Size(280, 55);
			this->btnViewFees->TabIndex = 9;
			this->btnViewFees->Text = L"Fee Status";
			this->btnViewFees->TextAlign = System::Drawing::ContentAlignment::MiddleLeft;
			this->btnViewFees->UseVisualStyleBackColor = true;
			this->btnViewFees->Click += gcnew System::EventHandler(this, &StudentDashboard::btnViewFees_Click);
			// 
			// btnViewTranscript
			// 
			this->btnViewTranscript->FlatAppearance->BorderSize = 0;
			this->btnViewTranscript->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnViewTranscript->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12));
			this->btnViewTranscript->ForeColor = System::Drawing::Color::White;
			this->btnViewTranscript->Location = System::Drawing::Point(27, 511);
			this->btnViewTranscript->Margin = System::Windows::Forms::Padding(4);
			this->btnViewTranscript->Name = L"btnViewTranscript";
			this->btnViewTranscript->Size = System::Drawing::Size(280, 55);
			this->btnViewTranscript->TabIndex = 8;
			this->btnViewTranscript->Text = L"My Transcript";
			this->btnViewTranscript->TextAlign = System::Drawing::ContentAlignment::MiddleLeft;
			this->btnViewTranscript->UseVisualStyleBackColor = true;
			this->btnViewTranscript->Click += gcnew System::EventHandler(this, &StudentDashboard::btnViewTranscript_Click);
			// 
			// btnViewGrades
			// 
			this->btnViewGrades->FlatAppearance->BorderSize = 0;
			this->btnViewGrades->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnViewGrades->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12));
			this->btnViewGrades->ForeColor = System::Drawing::Color::White;
			this->btnViewGrades->Location = System::Drawing::Point(27, 443);
			this->btnViewGrades->Margin = System::Windows::Forms::Padding(4);
			this->btnViewGrades->Name = L"btnViewGrades";
			this->btnViewGrades->Size = System::Drawing::Size(280, 55);
			this->btnViewGrades->TabIndex = 7;
			this->btnViewGrades->Text = L"My Grades";
			this->btnViewGrades->TextAlign = System::Drawing::ContentAlignment::MiddleLeft;
			this->btnViewGrades->UseVisualStyleBackColor = true;
			this->btnViewGrades->Click += gcnew System::EventHandler(this, &StudentDashboard::btnViewGrades_Click);
			// 
			// btnViewCourses
			// 
			this->btnViewCourses->FlatAppearance->BorderSize = 0;
			this->btnViewCourses->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnViewCourses->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12));
			this->btnViewCourses->ForeColor = System::Drawing::Color::White;
			this->btnViewCourses->Location = System::Drawing::Point(27, 375);
			this->btnViewCourses->Margin = System::Windows::Forms::Padding(4);
			this->btnViewCourses->Name = L"btnViewCourses";
			this->btnViewCourses->Size = System::Drawing::Size(280, 55);
			this->btnViewCourses->TabIndex = 6;
			this->btnViewCourses->Text = L"My Courses";
			this->btnViewCourses->TextAlign = System::Drawing::ContentAlignment::MiddleLeft;
			this->btnViewCourses->UseVisualStyleBackColor = true;
			this->btnViewCourses->Click += gcnew System::EventHandler(this, &StudentDashboard::btnViewCourses_Click);
			// 
			// btnRegisterCourses
			// 
			this->btnRegisterCourses->FlatAppearance->BorderSize = 0;
			this->btnRegisterCourses->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnRegisterCourses->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12));
			this->btnRegisterCourses->ForeColor = System::Drawing::Color::White;
			this->btnRegisterCourses->Location = System::Drawing::Point(27, 308);
			this->btnRegisterCourses->Margin = System::Windows::Forms::Padding(4);
			this->btnRegisterCourses->Name = L"btnRegisterCourses";
			this->btnRegisterCourses->Size = System::Drawing::Size(280, 55);
			this->btnRegisterCourses->TabIndex = 5;
			this->btnRegisterCourses->Text = L"Register Courses";
			this->btnRegisterCourses->TextAlign = System::Drawing::ContentAlignment::MiddleLeft;
			this->btnRegisterCourses->UseVisualStyleBackColor = true;
			this->btnRegisterCourses->Click += gcnew System::EventHandler(this, &StudentDashboard::btnRegisterCourses_Click);
			// 
			// btnProfile
			// 
			this->btnProfile->FlatAppearance->BorderSize = 0;
			this->btnProfile->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnProfile->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12));
			this->btnProfile->ForeColor = System::Drawing::Color::White;
			this->btnProfile->Location = System::Drawing::Point(27, 240);
			this->btnProfile->Margin = System::Windows::Forms::Padding(4);
			this->btnProfile->Name = L"btnProfile";
			this->btnProfile->Size = System::Drawing::Size(280, 55);
			this->btnProfile->TabIndex = 4;
			this->btnProfile->Text = L"My Profile";
			this->btnProfile->TextAlign = System::Drawing::ContentAlignment::MiddleLeft;
			this->btnProfile->UseVisualStyleBackColor = true;
			this->btnProfile->Click += gcnew System::EventHandler(this, &StudentDashboard::btnProfile_Click);
			// 
			// btnHome
			// 
			this->btnHome->FlatAppearance->BorderSize = 0;
			this->btnHome->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnHome->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12, System::Drawing::FontStyle::Bold));
			this->btnHome->ForeColor = System::Drawing::Color::White;
			this->btnHome->Location = System::Drawing::Point(27, 172);
			this->btnHome->Margin = System::Windows::Forms::Padding(4);
			this->btnHome->Name = L"btnHome";
			this->btnHome->Size = System::Drawing::Size(280, 55);
			this->btnHome->TabIndex = 3;
			this->btnHome->Text = L"Home";
			this->btnHome->TextAlign = System::Drawing::ContentAlignment::MiddleLeft;
			this->btnHome->UseVisualStyleBackColor = true;
			this->btnHome->Click += gcnew System::EventHandler(this, &StudentDashboard::btnHome_Click);
			// 
			// lblAppSubtitle
			// 
			this->lblAppSubtitle->AutoSize = true;
			this->lblAppSubtitle->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9));
			this->lblAppSubtitle->ForeColor = System::Drawing::Color::White;
			this->lblAppSubtitle->Location = System::Drawing::Point(133, 80);
			this->lblAppSubtitle->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->lblAppSubtitle->Name = L"lblAppSubtitle";
			this->lblAppSubtitle->Size = System::Drawing::Size(102, 20);
			this->lblAppSubtitle->TabIndex = 2;
			this->lblAppSubtitle->Text = L"Student Portal";
			// 
			// lblAppTitle
			// 
			this->lblAppTitle->AutoSize = true;
			this->lblAppTitle->Font = (gcnew System::Drawing::Font(L"Segoe UI", 16, System::Drawing::FontStyle::Bold));
			this->lblAppTitle->ForeColor = System::Drawing::Color::White;
			this->lblAppTitle->Location = System::Drawing::Point(133, 43);
			this->lblAppTitle->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->lblAppTitle->Name = L"lblAppTitle";
			this->lblAppTitle->Size = System::Drawing::Size(114, 37);
			this->lblAppTitle->TabIndex = 1;
			this->lblAppTitle->Text = L"UARMS";
			// 
			// logoBox
			// 
			this->logoBox->BackColor = System::Drawing::Color::White;
			this->logoBox->Location = System::Drawing::Point(40, 37);
			this->logoBox->Margin = System::Windows::Forms::Padding(4);
			this->logoBox->Name = L"logoBox";
			this->logoBox->Size = System::Drawing::Size(80, 74);
			this->logoBox->TabIndex = 0;
			this->logoBox->TabStop = false;
			// 
			// mainPanel
			// 
			this->mainPanel->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(245)), static_cast<System::Int32>(static_cast<System::Byte>(245)),
				static_cast<System::Int32>(static_cast<System::Byte>(245)));
			this->mainPanel->Controls->Add(this->label1);
			this->mainPanel->Controls->Add(this->dgvUpcoming);
			this->mainPanel->Controls->Add(this->lblUpcomingTitle);
			this->mainPanel->Controls->Add(this->statsPanel);
			this->mainPanel->Controls->Add(this->cmbSemester);
			this->mainPanel->Controls->Add(this->lblWelcome);
			this->mainPanel->Dock = System::Windows::Forms::DockStyle::Fill;
			this->mainPanel->Location = System::Drawing::Point(333, 0);
			this->mainPanel->Margin = System::Windows::Forms::Padding(4);
			this->mainPanel->Name = L"mainPanel";
			this->mainPanel->Size = System::Drawing::Size(1534, 985);
			this->mainPanel->TabIndex = 1;
			this->mainPanel->Paint += gcnew System::Windows::Forms::PaintEventHandler(this, &StudentDashboard::mainPanel_Paint);
			// 
			// dgvUpcoming
			// 
			this->dgvUpcoming->AllowUserToAddRows = false;
			this->dgvUpcoming->AllowUserToDeleteRows = false;
			this->dgvUpcoming->BackgroundColor = System::Drawing::Color::White;
			this->dgvUpcoming->BorderStyle = System::Windows::Forms::BorderStyle::None;
			this->dgvUpcoming->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
			this->dgvUpcoming->Location = System::Drawing::Point(67, 548);
			this->dgvUpcoming->Margin = System::Windows::Forms::Padding(4);
			this->dgvUpcoming->Name = L"dgvUpcoming";
			this->dgvUpcoming->ReadOnly = true;
			this->dgvUpcoming->RowHeadersVisible = false;
			this->dgvUpcoming->RowHeadersWidth = 51;
			this->dgvUpcoming->SelectionMode = System::Windows::Forms::DataGridViewSelectionMode::FullRowSelect;
			this->dgvUpcoming->Size = System::Drawing::Size(1400, 369);
			this->dgvUpcoming->TabIndex = 5;
			// 
			// lblUpcomingTitle
			// 
			this->lblUpcomingTitle->AutoSize = true;
			this->lblUpcomingTitle->Font = (gcnew System::Drawing::Font(L"Segoe UI", 18, System::Drawing::FontStyle::Bold));
			this->lblUpcomingTitle->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(165)),
				static_cast<System::Int32>(static_cast<System::Byte>(42)), static_cast<System::Int32>(static_cast<System::Byte>(42)));
			this->lblUpcomingTitle->Location = System::Drawing::Point(67, 480);
			this->lblUpcomingTitle->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->lblUpcomingTitle->Name = L"lblUpcomingTitle";
			this->lblUpcomingTitle->Size = System::Drawing::Size(127, 41);
			this->lblUpcomingTitle->TabIndex = 4;
			this->lblUpcomingTitle->Text = L"Courses";
			// 
			// statsPanel
			// 
			this->statsPanel->Controls->Add(this->cardFees);
			this->statsPanel->Controls->Add(this->cardCredits);
			this->statsPanel->Controls->Add(this->cardCourses);
			this->statsPanel->Controls->Add(this->cardGPA);
			this->statsPanel->Location = System::Drawing::Point(67, 222);
			this->statsPanel->Margin = System::Windows::Forms::Padding(4);
			this->statsPanel->Name = L"statsPanel";
			this->statsPanel->Size = System::Drawing::Size(1400, 222);
			this->statsPanel->TabIndex = 3;
			// 
			// cardFees
			// 
			this->cardFees->BackColor = System::Drawing::Color::White;
			this->cardFees->Controls->Add(this->lblFeesValue);
			this->cardFees->Controls->Add(this->lblFeesTitle);
			this->cardFees->Location = System::Drawing::Point(1061, 18);
			this->cardFees->Margin = System::Windows::Forms::Padding(4);
			this->cardFees->Name = L"cardFees";
			this->cardFees->Size = System::Drawing::Size(320, 185);
			this->cardFees->TabIndex = 3;
			// 
			// lblFeesValue
			// 
			this->lblFeesValue->AutoSize = true;
			this->lblFeesValue->Font = (gcnew System::Drawing::Font(L"Segoe UI", 18, System::Drawing::FontStyle::Bold));
			this->lblFeesValue->ForeColor = System::Drawing::Color::Green;
			this->lblFeesValue->Location = System::Drawing::Point(27, 86);
			this->lblFeesValue->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->lblFeesValue->Name = L"lblFeesValue";
			this->lblFeesValue->Size = System::Drawing::Size(106, 41);
			this->lblFeesValue->TabIndex = 1;
			this->lblFeesValue->Text = L"Active";
			// 
			// lblFeesTitle
			// 
			this->lblFeesTitle->AutoSize = true;
			this->lblFeesTitle->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12));
			this->lblFeesTitle->ForeColor = System::Drawing::Color::Gray;
			this->lblFeesTitle->Location = System::Drawing::Point(27, 25);
			this->lblFeesTitle->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->lblFeesTitle->Name = L"lblFeesTitle";
			this->lblFeesTitle->Size = System::Drawing::Size(138, 28);
			this->lblFeesTitle->TabIndex = 0;
			this->lblFeesTitle->Text = L"Student Status";
			// 
			// cardCredits
			// 
			this->cardCredits->BackColor = System::Drawing::Color::White;
			this->cardCredits->Controls->Add(this->lblCreditsValue);
			this->cardCredits->Controls->Add(this->lblCreditsTitle);
			this->cardCredits->Location = System::Drawing::Point(708, 18);
			this->cardCredits->Margin = System::Windows::Forms::Padding(4);
			this->cardCredits->Name = L"cardCredits";
			this->cardCredits->Size = System::Drawing::Size(320, 185);
			this->cardCredits->TabIndex = 2;
			this->cardCredits->Paint += gcnew System::Windows::Forms::PaintEventHandler(this, &StudentDashboard::cardCredits_Paint);
			// 
			// lblCreditsValue
			// 
			this->lblCreditsValue->AutoSize = true;
			this->lblCreditsValue->Font = (gcnew System::Drawing::Font(L"Segoe UI", 32, System::Drawing::FontStyle::Bold));
			this->lblCreditsValue->ForeColor = System::Drawing::Color::Green;
			this->lblCreditsValue->Location = System::Drawing::Point(27, 74);
			this->lblCreditsValue->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->lblCreditsValue->Name = L"lblCreditsValue";
			this->lblCreditsValue->Size = System::Drawing::Size(92, 72);
			this->lblCreditsValue->TabIndex = 1;
			this->lblCreditsValue->Text = L"20";
			// 
			// lblCreditsTitle
			// 
			this->lblCreditsTitle->AutoSize = true;
			this->lblCreditsTitle->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12));
			this->lblCreditsTitle->ForeColor = System::Drawing::Color::Gray;
			this->lblCreditsTitle->Location = System::Drawing::Point(27, 25);
			this->lblCreditsTitle->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->lblCreditsTitle->Name = L"lblCreditsTitle";
			this->lblCreditsTitle->Size = System::Drawing::Size(120, 28);
			this->lblCreditsTitle->TabIndex = 0;
			this->lblCreditsTitle->Text = L"Total Credits";
			// 
			// cardCourses
			// 
			this->cardCourses->BackColor = System::Drawing::Color::White;
			this->cardCourses->Controls->Add(this->lblCoursesValue);
			this->cardCourses->Controls->Add(this->lblCoursesTitle);
			this->cardCourses->Location = System::Drawing::Point(359, 18);
			this->cardCourses->Margin = System::Windows::Forms::Padding(4);
			this->cardCourses->Name = L"cardCourses";
			this->cardCourses->Size = System::Drawing::Size(320, 185);
			this->cardCourses->TabIndex = 1;
			// 
			// lblCoursesValue
			// 
			this->lblCoursesValue->AutoSize = true;
			this->lblCoursesValue->Font = (gcnew System::Drawing::Font(L"Segoe UI", 32, System::Drawing::FontStyle::Bold));
			this->lblCoursesValue->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(165)), static_cast<System::Int32>(static_cast<System::Byte>(42)),
				static_cast<System::Int32>(static_cast<System::Byte>(42)));
			this->lblCoursesValue->Location = System::Drawing::Point(27, 74);
			this->lblCoursesValue->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->lblCoursesValue->Name = L"lblCoursesValue";
			this->lblCoursesValue->Size = System::Drawing::Size(61, 72);
			this->lblCoursesValue->TabIndex = 1;
			this->lblCoursesValue->Text = L"6";
			// 
			// lblCoursesTitle
			// 
			this->lblCoursesTitle->AutoSize = true;
			this->lblCoursesTitle->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12));
			this->lblCoursesTitle->ForeColor = System::Drawing::Color::Gray;
			this->lblCoursesTitle->Location = System::Drawing::Point(27, 25);
			this->lblCoursesTitle->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->lblCoursesTitle->Name = L"lblCoursesTitle";
			this->lblCoursesTitle->Size = System::Drawing::Size(157, 28);
			this->lblCoursesTitle->TabIndex = 0;
			this->lblCoursesTitle->Text = L"Enrolled Courses";
			// 
			// cardGPA
			// 
			this->cardGPA->BackColor = System::Drawing::Color::White;
			this->cardGPA->Controls->Add(this->lblGPAValue);
			this->cardGPA->Controls->Add(this->lblGPATitle);
			this->cardGPA->Location = System::Drawing::Point(20, 18);
			this->cardGPA->Margin = System::Windows::Forms::Padding(4);
			this->cardGPA->Name = L"cardGPA";
			this->cardGPA->Size = System::Drawing::Size(320, 185);
			this->cardGPA->TabIndex = 0;
			// 
			// lblGPAValue
			// 
			this->lblGPAValue->AutoSize = true;
			this->lblGPAValue->Font = (gcnew System::Drawing::Font(L"Segoe UI", 32, System::Drawing::FontStyle::Bold));
			this->lblGPAValue->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(165)), static_cast<System::Int32>(static_cast<System::Byte>(42)),
				static_cast<System::Int32>(static_cast<System::Byte>(42)));
			this->lblGPAValue->Location = System::Drawing::Point(27, 74);
			this->lblGPAValue->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->lblGPAValue->Name = L"lblGPAValue";
			this->lblGPAValue->Size = System::Drawing::Size(138, 72);
			this->lblGPAValue->TabIndex = 1;
			this->lblGPAValue->Text = L"3.85";
			// 
			// lblGPATitle
			// 
			this->lblGPATitle->AutoSize = true;
			this->lblGPATitle->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12));
			this->lblGPATitle->ForeColor = System::Drawing::Color::Gray;
			this->lblGPATitle->Location = System::Drawing::Point(27, 25);
			this->lblGPATitle->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->lblGPATitle->Name = L"lblGPATitle";
			this->lblGPATitle->Size = System::Drawing::Size(119, 28);
			this->lblGPATitle->TabIndex = 0;
			this->lblGPATitle->Text = L"Current GPA";
			// 
			// cmbSemester
			// 
			this->cmbSemester->DropDownStyle = System::Windows::Forms::ComboBoxStyle::DropDownList;
			this->cmbSemester->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11));
			this->cmbSemester->FormattingEnabled = true;
			this->cmbSemester->Location = System::Drawing::Point(1200, 142);
			this->cmbSemester->Margin = System::Windows::Forms::Padding(4);
			this->cmbSemester->Name = L"cmbSemester";
			this->cmbSemester->Size = System::Drawing::Size(265, 33);
			this->cmbSemester->TabIndex = 2;
			// 
			// lblWelcome
			// 
			this->lblWelcome->AutoSize = true;
			this->lblWelcome->Font = (gcnew System::Drawing::Font(L"Segoe UI", 28, System::Drawing::FontStyle::Bold));
			this->lblWelcome->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(165)), static_cast<System::Int32>(static_cast<System::Byte>(42)),
				static_cast<System::Int32>(static_cast<System::Byte>(42)));
			this->lblWelcome->Location = System::Drawing::Point(67, 123);
			this->lblWelcome->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->lblWelcome->Name = L"lblWelcome";
			this->lblWelcome->Size = System::Drawing::Size(394, 62);
			this->lblWelcome->TabIndex = 1;
			this->lblWelcome->Text = L"Hello, FirstName";
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->BackColor = System::Drawing::Color::White;
			this->label1->Font = (gcnew System::Drawing::Font(L"Segoe UI", 10));
			this->label1->ForeColor = System::Drawing::Color::Gray;
			this->label1->Location = System::Drawing::Point(1209, 147);
			this->label1->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(71, 23);
			this->label1->TabIndex = 2;
			this->label1->Text = L"2024/25";
			this->label1->Click += gcnew System::EventHandler(this, &StudentDashboard::label1_Click);
			// 
			// StudentDashboard
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(1867, 985);
			this->Controls->Add(this->mainPanel);
			this->Controls->Add(this->sidebarPanel);
			this->Margin = System::Windows::Forms::Padding(4);
			this->Name = L"StudentDashboard";
			this->StartPosition = System::Windows::Forms::FormStartPosition::CenterScreen;
			this->Text = L"UARMS - Student Dashboard";
			this->sidebarPanel->ResumeLayout(false);
			this->sidebarPanel->PerformLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->logoBox))->EndInit();
			this->mainPanel->ResumeLayout(false);
			this->mainPanel->PerformLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dgvUpcoming))->EndInit();
			this->statsPanel->ResumeLayout(false);
			this->cardFees->ResumeLayout(false);
			this->cardFees->PerformLayout();
			this->cardCredits->ResumeLayout(false);
			this->cardCredits->PerformLayout();
			this->cardCourses->ResumeLayout(false);
			this->cardCourses->PerformLayout();
			this->cardGPA->ResumeLayout(false);
			this->cardGPA->PerformLayout();
			this->ResumeLayout(false);

		}
#pragma endregion

		void SetupForm() {
			// Setup semester dropdown
			this->cmbSemester->Items->Add("Fall 2024");
			this->cmbSemester->Items->Add("Spring 2024");
			this->cmbSemester->Items->Add("Fall 2023");
			if (this->cmbSemester->Items->Count > 0) {
				this->cmbSemester->SelectedIndex = 0;
			}

			// Setup upcoming classes DataGridView
			this->dgvUpcoming->Columns->Clear();
			this->dgvUpcoming->Columns->Add("CourseCode", "Course Code");
			this->dgvUpcoming->Columns->Add("CourseName", "Course Name");
			this->dgvUpcoming->Columns->Add("Time", "Time");
			this->dgvUpcoming->Columns->Add("Room", "Room");
			this->dgvUpcoming->Columns->Add("Instructor", "Instructor");
			this->dgvUpcoming->Columns[0]->Width = 120;
			this->dgvUpcoming->Columns[1]->Width = 350;
			this->dgvUpcoming->Columns[2]->Width = 180;
			this->dgvUpcoming->Columns[3]->Width = 120;
			this->dgvUpcoming->Columns[4]->Width = 200;
		}

		void LoadUpcomingClasses() {
			this->dgvUpcoming->Rows->Clear();

			// Add sample data
			this->dgvUpcoming->Rows->Add("CS330", "Computer Architecture", "Monday 10:00 AM", "Room 204", "Dr. Smith");
			this->dgvUpcoming->Rows->Add("CS313", "Intermediate Programming", "Tuesday 2:00 PM", "Lab 101", "Prof. Johnson");
			this->dgvUpcoming->Rows->Add("MATH201", "Calculus II", "Wednesday 8:00 AM", "Room 305", "Dr. Brown");
		}

		// Navigation handlers
	private: System::Void btnHome_Click(System::Object^ sender, System::EventArgs^ e) {
		// Already on home
	}

	private: System::Void btnProfile_Click(System::Object^ sender, System::EventArgs^ e) {
		MessageBox::Show("Opening Student Profile...", "Navigation", MessageBoxButtons::OK, MessageBoxIcon::Information);
	}

	private: System::Void btnRegisterCourses_Click(System::Object^ sender, System::EventArgs^ e) {
		MessageBox::Show("Opening Course Registration...", "Navigation", MessageBoxButtons::OK, MessageBoxIcon::Information);
	}

	private: System::Void btnViewCourses_Click(System::Object^ sender, System::EventArgs^ e) {
		MessageBox::Show("Opening My Courses...", "Navigation", MessageBoxButtons::OK, MessageBoxIcon::Information);
	}

	private: System::Void btnViewGrades_Click(System::Object^ sender, System::EventArgs^ e) {
		MessageBox::Show("Opening My Grades...", "Navigation", MessageBoxButtons::OK, MessageBoxIcon::Information);
	}

	private: System::Void btnViewTranscript_Click(System::Object^ sender, System::EventArgs^ e) {
		MessageBox::Show("Opening My Transcript...", "Navigation", MessageBoxButtons::OK, MessageBoxIcon::Information);
	}

	private: System::Void btnViewFees_Click(System::Object^ sender, System::EventArgs^ e) {
		MessageBox::Show("Opening Fee Status...", "Navigation", MessageBoxButtons::OK, MessageBoxIcon::Information);
	}

	private: System::Void btnLogout_Click(System::Object^ sender, System::EventArgs^ e) {
		if (MessageBox::Show("Are you sure you want to logout?", "Confirm Logout",
			MessageBoxButtons::YesNo, MessageBoxIcon::Question) == System::Windows::Forms::DialogResult::Yes) {
			this->Close();
		}
	}
	private: System::Void label1_Click(System::Object^ sender, System::EventArgs^ e) {
	}
private: System::Void mainPanel_Paint(System::Object^ sender, System::Windows::Forms::PaintEventArgs^ e) {
}
private: System::Void cardCredits_Paint(System::Object^ sender, System::Windows::Forms::PaintEventArgs^ e) {
}
};
}