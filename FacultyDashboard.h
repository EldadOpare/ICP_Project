#pragma once

namespace ICPProject {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	public ref class FacultyDashboard : public System::Windows::Forms::Form
	{
	public:
		String^ facultyName;
	private: System::Windows::Forms::Label^ label1;
	public:
		String^ facultyID;

		FacultyDashboard(void)
		{
			InitializeComponent();
			SetupForm();
		}

		FacultyDashboard(String^ name, String^ id)
		{
			InitializeComponent();
			facultyName = name;
			facultyID = id;
			SetupForm();
			this->lblWelcome->Text = "Hi " + name;
			LoadDashboardData();
		}

	protected:
		~FacultyDashboard()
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
	private: System::Windows::Forms::Button^ btnMyCourses;
	private: System::Windows::Forms::Button^ btnClassLists;
	private: System::Windows::Forms::Button^ btnGradeEntry;
	private: System::Windows::Forms::Button^ btnStudentRecords;
	private: System::Windows::Forms::Button^ btnHelp;
	private: System::Windows::Forms::Button^ btnLogout;


	private: System::Windows::Forms::Label^ lblWelcome;
	private: System::Windows::Forms::ComboBox^ cmbSemester;
	private: System::Windows::Forms::Panel^ statsPanel;
	private: System::Windows::Forms::Panel^ cardCourses;
	private: System::Windows::Forms::Panel^ cardStudents;
	private: System::Windows::Forms::Panel^ cardPending;
	private: System::Windows::Forms::Panel^ cardCompleted;
	private: System::Windows::Forms::Label^ lblCoursesTitle;
	private: System::Windows::Forms::Label^ lblCoursesValue;
	private: System::Windows::Forms::Label^ lblStudentsTitle;
	private: System::Windows::Forms::Label^ lblStudentsValue;
	private: System::Windows::Forms::Label^ lblPendingTitle;
	private: System::Windows::Forms::Label^ lblPendingValue;
	private: System::Windows::Forms::Label^ lblCompletedTitle;
	private: System::Windows::Forms::Label^ lblCompletedValue;
	private: System::Windows::Forms::Label^ lblMyCoursesTitle;
	private: System::Windows::Forms::DataGridView^ dgvMyCourses;



	private:
		System::ComponentModel::Container^ components;

#pragma region Windows Form Designer generated code
		void InitializeComponent(void)
		{
			this->sidebarPanel = (gcnew System::Windows::Forms::Panel());
			this->btnLogout = (gcnew System::Windows::Forms::Button());
			this->btnHelp = (gcnew System::Windows::Forms::Button());
			this->btnStudentRecords = (gcnew System::Windows::Forms::Button());
			this->btnGradeEntry = (gcnew System::Windows::Forms::Button());
			this->btnClassLists = (gcnew System::Windows::Forms::Button());
			this->btnMyCourses = (gcnew System::Windows::Forms::Button());
			this->btnProfile = (gcnew System::Windows::Forms::Button());
			this->btnHome = (gcnew System::Windows::Forms::Button());
			this->lblAppSubtitle = (gcnew System::Windows::Forms::Label());
			this->lblAppTitle = (gcnew System::Windows::Forms::Label());
			this->logoBox = (gcnew System::Windows::Forms::PictureBox());
			this->mainPanel = (gcnew System::Windows::Forms::Panel());
			this->dgvMyCourses = (gcnew System::Windows::Forms::DataGridView());
			this->lblMyCoursesTitle = (gcnew System::Windows::Forms::Label());
			this->statsPanel = (gcnew System::Windows::Forms::Panel());
			this->cardCompleted = (gcnew System::Windows::Forms::Panel());
			this->lblCompletedValue = (gcnew System::Windows::Forms::Label());
			this->lblCompletedTitle = (gcnew System::Windows::Forms::Label());
			this->cardPending = (gcnew System::Windows::Forms::Panel());
			this->lblPendingValue = (gcnew System::Windows::Forms::Label());
			this->lblPendingTitle = (gcnew System::Windows::Forms::Label());
			this->cardStudents = (gcnew System::Windows::Forms::Panel());
			this->lblStudentsValue = (gcnew System::Windows::Forms::Label());
			this->lblStudentsTitle = (gcnew System::Windows::Forms::Label());
			this->cardCourses = (gcnew System::Windows::Forms::Panel());
			this->lblCoursesValue = (gcnew System::Windows::Forms::Label());
			this->lblCoursesTitle = (gcnew System::Windows::Forms::Label());
			this->cmbSemester = (gcnew System::Windows::Forms::ComboBox());
			this->lblWelcome = (gcnew System::Windows::Forms::Label());
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->sidebarPanel->SuspendLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->logoBox))->BeginInit();
			this->mainPanel->SuspendLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dgvMyCourses))->BeginInit();
			this->statsPanel->SuspendLayout();
			this->cardCompleted->SuspendLayout();
			this->cardPending->SuspendLayout();
			this->cardStudents->SuspendLayout();
			this->cardCourses->SuspendLayout();
			this->SuspendLayout();
			// 
			// sidebarPanel
			// 
			this->sidebarPanel->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(165)), static_cast<System::Int32>(static_cast<System::Byte>(42)),
				static_cast<System::Int32>(static_cast<System::Byte>(42)));
			this->sidebarPanel->Controls->Add(this->btnLogout);
			this->sidebarPanel->Controls->Add(this->btnHelp);
			this->sidebarPanel->Controls->Add(this->btnStudentRecords);
			this->sidebarPanel->Controls->Add(this->btnGradeEntry);
			this->sidebarPanel->Controls->Add(this->btnClassLists);
			this->sidebarPanel->Controls->Add(this->btnMyCourses);
			this->sidebarPanel->Controls->Add(this->btnProfile);
			this->sidebarPanel->Controls->Add(this->btnHome);
			this->sidebarPanel->Controls->Add(this->lblAppSubtitle);
			this->sidebarPanel->Controls->Add(this->lblAppTitle);
			this->sidebarPanel->Controls->Add(this->logoBox);
			this->sidebarPanel->Dock = System::Windows::Forms::DockStyle::Left;
			this->sidebarPanel->Location = System::Drawing::Point(0, 0);
			this->sidebarPanel->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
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
			this->btnLogout->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->btnLogout->Name = L"btnLogout";
			this->btnLogout->Size = System::Drawing::Size(280, 49);
			this->btnLogout->TabIndex = 10;
			this->btnLogout->Text = L"Logout";
			this->btnLogout->TextAlign = System::Drawing::ContentAlignment::MiddleLeft;
			this->btnLogout->UseVisualStyleBackColor = true;
			this->btnLogout->Click += gcnew System::EventHandler(this, &FacultyDashboard::btnLogout_Click);
			// 
			// btnHelp
			// 
			this->btnHelp->FlatAppearance->BorderSize = 0;
			this->btnHelp->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnHelp->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11));
			this->btnHelp->ForeColor = System::Drawing::Color::White;
			this->btnHelp->Location = System::Drawing::Point(40, 800);
			this->btnHelp->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->btnHelp->Name = L"btnHelp";
			this->btnHelp->Size = System::Drawing::Size(253, 49);
			this->btnHelp->TabIndex = 9;
			this->btnHelp->Text = L"Help";
			this->btnHelp->UseVisualStyleBackColor = true;
			// 
			// btnStudentRecords
			// 
			this->btnStudentRecords->FlatAppearance->BorderSize = 0;
			this->btnStudentRecords->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnStudentRecords->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12));
			this->btnStudentRecords->ForeColor = System::Drawing::Color::White;
			this->btnStudentRecords->Location = System::Drawing::Point(27, 511);
			this->btnStudentRecords->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->btnStudentRecords->Name = L"btnStudentRecords";
			this->btnStudentRecords->Size = System::Drawing::Size(280, 55);
			this->btnStudentRecords->TabIndex = 8;
			this->btnStudentRecords->Text = L"Student Records";
			this->btnStudentRecords->TextAlign = System::Drawing::ContentAlignment::MiddleLeft;
			this->btnStudentRecords->UseVisualStyleBackColor = true;
			// 
			// btnGradeEntry
			// 
			this->btnGradeEntry->FlatAppearance->BorderSize = 0;
			this->btnGradeEntry->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnGradeEntry->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12));
			this->btnGradeEntry->ForeColor = System::Drawing::Color::White;
			this->btnGradeEntry->Location = System::Drawing::Point(27, 443);
			this->btnGradeEntry->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->btnGradeEntry->Name = L"btnGradeEntry";
			this->btnGradeEntry->Size = System::Drawing::Size(280, 55);
			this->btnGradeEntry->TabIndex = 7;
			this->btnGradeEntry->Text = L"Grade Entry";
			this->btnGradeEntry->TextAlign = System::Drawing::ContentAlignment::MiddleLeft;
			this->btnGradeEntry->UseVisualStyleBackColor = true;
			// 
			// btnClassLists
			// 
			this->btnClassLists->FlatAppearance->BorderSize = 0;
			this->btnClassLists->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnClassLists->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12));
			this->btnClassLists->ForeColor = System::Drawing::Color::White;
			this->btnClassLists->Location = System::Drawing::Point(27, 375);
			this->btnClassLists->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->btnClassLists->Name = L"btnClassLists";
			this->btnClassLists->Size = System::Drawing::Size(280, 55);
			this->btnClassLists->TabIndex = 6;
			this->btnClassLists->Text = L"Class Lists";
			this->btnClassLists->TextAlign = System::Drawing::ContentAlignment::MiddleLeft;
			this->btnClassLists->UseVisualStyleBackColor = true;
			// 
			// btnMyCourses
			// 
			this->btnMyCourses->FlatAppearance->BorderSize = 0;
			this->btnMyCourses->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnMyCourses->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12));
			this->btnMyCourses->ForeColor = System::Drawing::Color::White;
			this->btnMyCourses->Location = System::Drawing::Point(27, 308);
			this->btnMyCourses->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->btnMyCourses->Name = L"btnMyCourses";
			this->btnMyCourses->Size = System::Drawing::Size(280, 55);
			this->btnMyCourses->TabIndex = 5;
			this->btnMyCourses->Text = L"My Courses";
			this->btnMyCourses->TextAlign = System::Drawing::ContentAlignment::MiddleLeft;
			this->btnMyCourses->UseVisualStyleBackColor = true;
			// 
			// btnProfile
			// 
			this->btnProfile->FlatAppearance->BorderSize = 0;
			this->btnProfile->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnProfile->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12));
			this->btnProfile->ForeColor = System::Drawing::Color::White;
			this->btnProfile->Location = System::Drawing::Point(27, 240);
			this->btnProfile->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->btnProfile->Name = L"btnProfile";
			this->btnProfile->Size = System::Drawing::Size(280, 55);
			this->btnProfile->TabIndex = 4;
			this->btnProfile->Text = L"My Profile";
			this->btnProfile->TextAlign = System::Drawing::ContentAlignment::MiddleLeft;
			this->btnProfile->UseVisualStyleBackColor = true;
			// 
			// btnHome
			// 
			this->btnHome->FlatAppearance->BorderSize = 0;
			this->btnHome->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnHome->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12, System::Drawing::FontStyle::Bold));
			this->btnHome->ForeColor = System::Drawing::Color::White;
			this->btnHome->Location = System::Drawing::Point(27, 172);
			this->btnHome->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->btnHome->Name = L"btnHome";
			this->btnHome->Size = System::Drawing::Size(280, 55);
			this->btnHome->TabIndex = 3;
			this->btnHome->Text = L"Home";
			this->btnHome->TextAlign = System::Drawing::ContentAlignment::MiddleLeft;
			this->btnHome->UseVisualStyleBackColor = true;
			// 
			// lblAppSubtitle
			// 
			this->lblAppSubtitle->AutoSize = true;
			this->lblAppSubtitle->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9));
			this->lblAppSubtitle->ForeColor = System::Drawing::Color::White;
			this->lblAppSubtitle->Location = System::Drawing::Point(133, 80);
			this->lblAppSubtitle->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->lblAppSubtitle->Name = L"lblAppSubtitle";
			this->lblAppSubtitle->Size = System::Drawing::Size(96, 20);
			this->lblAppSubtitle->TabIndex = 2;
			this->lblAppSubtitle->Text = L"Faculty Portal";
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
			this->logoBox->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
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
			this->mainPanel->Controls->Add(this->dgvMyCourses);
			this->mainPanel->Controls->Add(this->lblMyCoursesTitle);
			this->mainPanel->Controls->Add(this->statsPanel);
			this->mainPanel->Controls->Add(this->cmbSemester);
			this->mainPanel->Controls->Add(this->lblWelcome);
			this->mainPanel->Dock = System::Windows::Forms::DockStyle::Fill;
			this->mainPanel->Location = System::Drawing::Point(333, 0);
			this->mainPanel->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->mainPanel->Name = L"mainPanel";
			this->mainPanel->Size = System::Drawing::Size(1534, 985);
			this->mainPanel->TabIndex = 1;
			// 
			// dgvMyCourses
			// 
			this->dgvMyCourses->AllowUserToAddRows = false;
			this->dgvMyCourses->AllowUserToDeleteRows = false;
			this->dgvMyCourses->BackgroundColor = System::Drawing::Color::White;
			this->dgvMyCourses->BorderStyle = System::Windows::Forms::BorderStyle::None;
			this->dgvMyCourses->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
			this->dgvMyCourses->Location = System::Drawing::Point(67, 542);
			this->dgvMyCourses->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->dgvMyCourses->Name = L"dgvMyCourses";
			this->dgvMyCourses->ReadOnly = true;
			this->dgvMyCourses->RowHeadersVisible = false;
			this->dgvMyCourses->RowHeadersWidth = 51;
			this->dgvMyCourses->SelectionMode = System::Windows::Forms::DataGridViewSelectionMode::FullRowSelect;
			this->dgvMyCourses->Size = System::Drawing::Size(1400, 405);
			this->dgvMyCourses->TabIndex = 5;
			// 
			// lblMyCoursesTitle
			// 
			this->lblMyCoursesTitle->AutoSize = true;
			this->lblMyCoursesTitle->Font = (gcnew System::Drawing::Font(L"Segoe UI", 18, System::Drawing::FontStyle::Bold));
			this->lblMyCoursesTitle->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(165)),
				static_cast<System::Int32>(static_cast<System::Byte>(42)), static_cast<System::Int32>(static_cast<System::Byte>(42)));
			this->lblMyCoursesTitle->Location = System::Drawing::Point(67, 480);
			this->lblMyCoursesTitle->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->lblMyCoursesTitle->Name = L"lblMyCoursesTitle";
			this->lblMyCoursesTitle->Size = System::Drawing::Size(180, 41);
			this->lblMyCoursesTitle->TabIndex = 4;
			this->lblMyCoursesTitle->Text = L"My Courses";
			// 
			// statsPanel
			// 
			this->statsPanel->Controls->Add(this->cardCompleted);
			this->statsPanel->Controls->Add(this->cardPending);
			this->statsPanel->Controls->Add(this->cardStudents);
			this->statsPanel->Controls->Add(this->cardCourses);
			this->statsPanel->Location = System::Drawing::Point(67, 222);
			this->statsPanel->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->statsPanel->Name = L"statsPanel";
			this->statsPanel->Size = System::Drawing::Size(1400, 222);
			this->statsPanel->TabIndex = 3;
			// 
			// cardCompleted
			// 
			this->cardCompleted->BackColor = System::Drawing::Color::White;
			this->cardCompleted->Controls->Add(this->lblCompletedValue);
			this->cardCompleted->Controls->Add(this->lblCompletedTitle);
			this->cardCompleted->Location = System::Drawing::Point(1064, 18);
			this->cardCompleted->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->cardCompleted->Name = L"cardCompleted";
			this->cardCompleted->Size = System::Drawing::Size(320, 185);
			this->cardCompleted->TabIndex = 3;
			// 
			// lblCompletedValue
			// 
			this->lblCompletedValue->AutoSize = true;
			this->lblCompletedValue->Font = (gcnew System::Drawing::Font(L"Segoe UI", 32, System::Drawing::FontStyle::Bold));
			this->lblCompletedValue->ForeColor = System::Drawing::Color::Green;
			this->lblCompletedValue->Location = System::Drawing::Point(27, 74);
			this->lblCompletedValue->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->lblCompletedValue->Name = L"lblCompletedValue";
			this->lblCompletedValue->Size = System::Drawing::Size(92, 72);
			this->lblCompletedValue->TabIndex = 1;
			this->lblCompletedValue->Text = L"75";
			// 
			// lblCompletedTitle
			// 
			this->lblCompletedTitle->AutoSize = true;
			this->lblCompletedTitle->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12));
			this->lblCompletedTitle->ForeColor = System::Drawing::Color::Gray;
			this->lblCompletedTitle->Location = System::Drawing::Point(27, 25);
			this->lblCompletedTitle->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->lblCompletedTitle->Name = L"lblCompletedTitle";
			this->lblCompletedTitle->Size = System::Drawing::Size(170, 28);
			this->lblCompletedTitle->TabIndex = 0;
			this->lblCompletedTitle->Text = L"Grades Submitted";
			// 
			// cardPending
			// 
			this->cardPending->BackColor = System::Drawing::Color::White;
			this->cardPending->Controls->Add(this->lblPendingValue);
			this->cardPending->Controls->Add(this->lblPendingTitle);
			this->cardPending->Location = System::Drawing::Point(707, 18);
			this->cardPending->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->cardPending->Name = L"cardPending";
			this->cardPending->Size = System::Drawing::Size(320, 185);
			this->cardPending->TabIndex = 2;
			// 
			// lblPendingValue
			// 
			this->lblPendingValue->AutoSize = true;
			this->lblPendingValue->Font = (gcnew System::Drawing::Font(L"Segoe UI", 32, System::Drawing::FontStyle::Bold));
			this->lblPendingValue->ForeColor = System::Drawing::Color::OrangeRed;
			this->lblPendingValue->Location = System::Drawing::Point(27, 74);
			this->lblPendingValue->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->lblPendingValue->Name = L"lblPendingValue";
			this->lblPendingValue->Size = System::Drawing::Size(92, 72);
			this->lblPendingValue->TabIndex = 1;
			this->lblPendingValue->Text = L"12";
			// 
			// lblPendingTitle
			// 
			this->lblPendingTitle->AutoSize = true;
			this->lblPendingTitle->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12));
			this->lblPendingTitle->ForeColor = System::Drawing::Color::Gray;
			this->lblPendingTitle->Location = System::Drawing::Point(27, 25);
			this->lblPendingTitle->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->lblPendingTitle->Name = L"lblPendingTitle";
			this->lblPendingTitle->Size = System::Drawing::Size(149, 28);
			this->lblPendingTitle->TabIndex = 0;
			this->lblPendingTitle->Text = L"Pending Grades";
			// 
			// cardStudents
			// 
			this->cardStudents->BackColor = System::Drawing::Color::White;
			this->cardStudents->Controls->Add(this->lblStudentsValue);
			this->cardStudents->Controls->Add(this->lblStudentsTitle);
			this->cardStudents->Location = System::Drawing::Point(361, 18);
			this->cardStudents->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->cardStudents->Name = L"cardStudents";
			this->cardStudents->Size = System::Drawing::Size(320, 185);
			this->cardStudents->TabIndex = 1;
			// 
			// lblStudentsValue
			// 
			this->lblStudentsValue->AutoSize = true;
			this->lblStudentsValue->Font = (gcnew System::Drawing::Font(L"Segoe UI", 32, System::Drawing::FontStyle::Bold));
			this->lblStudentsValue->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(165)),
				static_cast<System::Int32>(static_cast<System::Byte>(42)), static_cast<System::Int32>(static_cast<System::Byte>(42)));
			this->lblStudentsValue->Location = System::Drawing::Point(27, 74);
			this->lblStudentsValue->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->lblStudentsValue->Name = L"lblStudentsValue";
			this->lblStudentsValue->Size = System::Drawing::Size(92, 72);
			this->lblStudentsValue->TabIndex = 1;
			this->lblStudentsValue->Text = L"87";
			// 
			// lblStudentsTitle
			// 
			this->lblStudentsTitle->AutoSize = true;
			this->lblStudentsTitle->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12));
			this->lblStudentsTitle->ForeColor = System::Drawing::Color::Gray;
			this->lblStudentsTitle->Location = System::Drawing::Point(27, 25);
			this->lblStudentsTitle->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->lblStudentsTitle->Name = L"lblStudentsTitle";
			this->lblStudentsTitle->Size = System::Drawing::Size(135, 28);
			this->lblStudentsTitle->TabIndex = 0;
			this->lblStudentsTitle->Text = L"Total Students";
			// 
			// cardCourses
			// 
			this->cardCourses->BackColor = System::Drawing::Color::White;
			this->cardCourses->Controls->Add(this->lblCoursesValue);
			this->cardCourses->Controls->Add(this->lblCoursesTitle);
			this->cardCourses->Location = System::Drawing::Point(11, 18);
			this->cardCourses->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->cardCourses->Name = L"cardCourses";
			this->cardCourses->Size = System::Drawing::Size(320, 185);
			this->cardCourses->TabIndex = 0;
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
			this->lblCoursesValue->Text = L"4";
			this->lblCoursesValue->Click += gcnew System::EventHandler(this, &FacultyDashboard::lblCoursesValue_Click);
			// 
			// lblCoursesTitle
			// 
			this->lblCoursesTitle->AutoSize = true;
			this->lblCoursesTitle->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12));
			this->lblCoursesTitle->ForeColor = System::Drawing::Color::Gray;
			this->lblCoursesTitle->Location = System::Drawing::Point(27, 25);
			this->lblCoursesTitle->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->lblCoursesTitle->Name = L"lblCoursesTitle";
			this->lblCoursesTitle->Size = System::Drawing::Size(161, 28);
			this->lblCoursesTitle->TabIndex = 0;
			this->lblCoursesTitle->Text = L"Courses Teaching";
			// 
			// cmbSemester
			// 
			this->cmbSemester->DropDownStyle = System::Windows::Forms::ComboBoxStyle::DropDownList;
			this->cmbSemester->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11));
			this->cmbSemester->FormattingEnabled = true;
			this->cmbSemester->Location = System::Drawing::Point(1200, 142);
			this->cmbSemester->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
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
			this->lblWelcome->Size = System::Drawing::Size(454, 62);
			this->lblWelcome->TabIndex = 1;
			this->lblWelcome->Text = L"Hello, FacultyName";
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->BackColor = System::Drawing::Color::White;
			this->label1->Font = (gcnew System::Drawing::Font(L"Segoe UI", 10));
			this->label1->ForeColor = System::Drawing::Color::Gray;
			this->label1->Location = System::Drawing::Point(1206, 147);
			this->label1->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(133, 23);
			this->label1->TabIndex = 6;
			this->label1->Text = L"SEM 1 (2024/25)";
			this->label1->Click += gcnew System::EventHandler(this, &FacultyDashboard::label1_Click);
			// 
			// FacultyDashboard
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(1867, 985);
			this->Controls->Add(this->mainPanel);
			this->Controls->Add(this->sidebarPanel);
			this->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->Name = L"FacultyDashboard";
			this->StartPosition = System::Windows::Forms::FormStartPosition::CenterScreen;
			this->Text = L"UARMS - Faculty Dashboard";
			this->sidebarPanel->ResumeLayout(false);
			this->sidebarPanel->PerformLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->logoBox))->EndInit();
			this->mainPanel->ResumeLayout(false);
			this->mainPanel->PerformLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dgvMyCourses))->EndInit();
			this->statsPanel->ResumeLayout(false);
			this->cardCompleted->ResumeLayout(false);
			this->cardCompleted->PerformLayout();
			this->cardPending->ResumeLayout(false);
			this->cardPending->PerformLayout();
			this->cardStudents->ResumeLayout(false);
			this->cardStudents->PerformLayout();
			this->cardCourses->ResumeLayout(false);
			this->cardCourses->PerformLayout();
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

			// Setup My Courses DataGridView
			this->dgvMyCourses->Columns->Clear();
			this->dgvMyCourses->Columns->Add("CourseCode", "Course Code");
			this->dgvMyCourses->Columns->Add("CourseName", "Course Name");
			this->dgvMyCourses->Columns->Add("Students", "Students");
			this->dgvMyCourses->Columns->Add("Schedule", "Schedule");
			this->dgvMyCourses->Columns->Add("Room", "Room");
			this->dgvMyCourses->Columns[0]->Width = 150;
			this->dgvMyCourses->Columns[1]->Width = 350;
			this->dgvMyCourses->Columns[2]->Width = 100;
			this->dgvMyCourses->Columns[3]->Width = 250;
			this->dgvMyCourses->Columns[4]->Width = 150;

			// Setup Upcoming Classes DataGridView
			this->dgvUpcomingClasses->Columns->Clear();
			this->dgvUpcomingClasses->Columns->Add("Time", "Time");
			this->dgvUpcomingClasses->Columns->Add("Course", "Course");
			this->dgvUpcomingClasses->Columns->Add("Room", "Room");
			this->dgvUpcomingClasses->Columns->Add("Students", "Students");
			this->dgvUpcomingClasses->Columns[0]->Width = 200;
			this->dgvUpcomingClasses->Columns[1]->Width = 400;
			this->dgvUpcomingClasses->Columns[2]->Width = 200;
			this->dgvUpcomingClasses->Columns[3]->Width = 200;
		}

		void LoadDashboardData() {
			// Load courses
			this->dgvMyCourses->Rows->Clear();
			this->dgvMyCourses->Rows->Add("CS330", "Computer Architecture", "25", "Mon, Wed 10:00 AM - 11:30 AM", "Room 204");
			this->dgvMyCourses->Rows->Add("CS313", "Intermediate Programming", "28", "Tue, Thu 2:00 PM - 3:30 PM", "Lab 101");
			this->dgvMyCourses->Rows->Add("CS451", "Machine Learning", "22", "Mon, Wed 2:00 PM - 3:30 PM", "Room 305");
			this->dgvMyCourses->Rows->Add("CS459", "Natural Language Processing", "12", "Fri 9:00 AM - 12:00 PM", "Lab 102");

			// Load today's classes
			this->dgvUpcomingClasses->Rows->Clear();
			this->dgvUpcomingClasses->Rows->Add("10:00 AM - 11:30 AM", "CS330 - Computer Architecture", "Room 204", "25 students");
			this->dgvUpcomingClasses->Rows->Add("2:00 PM - 3:30 PM", "CS451 - Machine Learning", "Room 305", "22 students");
		}

		void btnLogout_Click(System::Object^ sender, System::EventArgs^ e) {
			if (MessageBox::Show("Are you sure you want to logout?", "Confirm Logout",
				MessageBoxButtons::YesNo, MessageBoxIcon::Question) == System::Windows::Forms::DialogResult::Yes) {
				this->Close();
			}
		}
	private: System::Void label1_Click(System::Object^ sender, System::EventArgs^ e) {
	}
private: System::Void lblCoursesValue_Click(System::Object^ sender, System::EventArgs^ e) {
}
};
}