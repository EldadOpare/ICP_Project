#pragma once

namespace ICPProject {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	public ref class AdminDashboard : public System::Windows::Forms::Form
	{
	public:
		String^ adminName;
		String^ adminID;

		AdminDashboard(void)
		{
			InitializeComponent();
			SetupForm();
		}

		AdminDashboard(String^ name, String^ id)
		{
			InitializeComponent();
			adminName = name;
			adminID = id;
			SetupForm();
			this->lblWelcome->Text = "Hi " + name;
			LoadDashboardData();
		}

	protected:
		~AdminDashboard()
		{
			if (components)
			{
				delete components;
			}
		}

	private: System::Windows::Forms::Panel^ sidebarPanel;
	private: System::Windows::Forms::Panel^ mainPanel;
	private: System::Windows::Forms::Panel^ topPanel;
	private: System::Windows::Forms::PictureBox^ logoBox;
	private: System::Windows::Forms::Label^ lblAppTitle;
	private: System::Windows::Forms::Label^ lblAppSubtitle;
	private: System::Windows::Forms::Button^ btnHome;
	private: System::Windows::Forms::Button^ btnManageStudents;
	private: System::Windows::Forms::Button^ btnManageFaculty;
	private: System::Windows::Forms::Button^ btnManageCourses;
	private: System::Windows::Forms::Button^ btnCourseAssignments;
	private: System::Windows::Forms::Button^ btnMIDForm;
	private: System::Windows::Forms::Button^ btnTranscript;
	private: System::Windows::Forms::Button^ btnReports;
	private: System::Windows::Forms::Button^ btnHelp;
	private: System::Windows::Forms::Button^ btnLogout;
	private: System::Windows::Forms::TextBox^ txtSearch;
	private: System::Windows::Forms::PictureBox^ notificationIcon;
	private: System::Windows::Forms::Label^ lblWelcome;
	private: System::Windows::Forms::ComboBox^ cmbSemester;
	private: System::Windows::Forms::Panel^ statsPanel;
	private: System::Windows::Forms::Panel^ cardStudents;
	private: System::Windows::Forms::Panel^ cardFaculty;
	private: System::Windows::Forms::Panel^ cardCourses;
	private: System::Windows::Forms::Panel^ cardEnrollments;
	private: System::Windows::Forms::Label^ lblStudentsTitle;
	private: System::Windows::Forms::Label^ lblStudentsValue;
	private: System::Windows::Forms::Label^ lblFacultyTitle;
	private: System::Windows::Forms::Label^ lblFacultyValue;
	private: System::Windows::Forms::Label^ lblCoursesTitle;
	private: System::Windows::Forms::Label^ lblCoursesValue;
	private: System::Windows::Forms::Label^ lblEnrollmentsTitle;
	private: System::Windows::Forms::Label^ lblEnrollmentsValue;






	private: System::Windows::Forms::Label^ lblQuickActions;
	private: System::Windows::Forms::Panel^ actionsPanel;
	private: System::Windows::Forms::Button^ btnAddStudent;
	private: System::Windows::Forms::Button^ btnAddFaculty;
	private: System::Windows::Forms::Button^ btnCreateCourse;
	private: System::Windows::Forms::Button^ btnGenerateReports;

	private:
		System::ComponentModel::Container^ components;

#pragma region Windows Form Designer generated code
		void InitializeComponent(void)
		{
			this->sidebarPanel = (gcnew System::Windows::Forms::Panel());
			this->btnLogout = (gcnew System::Windows::Forms::Button());
			this->btnHelp = (gcnew System::Windows::Forms::Button());
			this->btnReports = (gcnew System::Windows::Forms::Button());
			this->btnTranscript = (gcnew System::Windows::Forms::Button());
			this->btnMIDForm = (gcnew System::Windows::Forms::Button());
			this->btnCourseAssignments = (gcnew System::Windows::Forms::Button());
			this->btnManageCourses = (gcnew System::Windows::Forms::Button());
			this->btnManageFaculty = (gcnew System::Windows::Forms::Button());
			this->btnManageStudents = (gcnew System::Windows::Forms::Button());
			this->btnHome = (gcnew System::Windows::Forms::Button());
			this->lblAppSubtitle = (gcnew System::Windows::Forms::Label());
			this->lblAppTitle = (gcnew System::Windows::Forms::Label());
			this->logoBox = (gcnew System::Windows::Forms::PictureBox());
			this->mainPanel = (gcnew System::Windows::Forms::Panel());
			this->actionsPanel = (gcnew System::Windows::Forms::Panel());
			this->btnGenerateReports = (gcnew System::Windows::Forms::Button());
			this->btnCreateCourse = (gcnew System::Windows::Forms::Button());
			this->btnAddFaculty = (gcnew System::Windows::Forms::Button());
			this->btnAddStudent = (gcnew System::Windows::Forms::Button());
			this->lblQuickActions = (gcnew System::Windows::Forms::Label());
			this->statsPanel = (gcnew System::Windows::Forms::Panel());
			this->cardEnrollments = (gcnew System::Windows::Forms::Panel());
			this->lblEnrollmentsValue = (gcnew System::Windows::Forms::Label());
			this->lblEnrollmentsTitle = (gcnew System::Windows::Forms::Label());
			this->cardCourses = (gcnew System::Windows::Forms::Panel());
			this->lblCoursesValue = (gcnew System::Windows::Forms::Label());
			this->lblCoursesTitle = (gcnew System::Windows::Forms::Label());
			this->cardFaculty = (gcnew System::Windows::Forms::Panel());
			this->lblFacultyValue = (gcnew System::Windows::Forms::Label());
			this->lblFacultyTitle = (gcnew System::Windows::Forms::Label());
			this->cardStudents = (gcnew System::Windows::Forms::Panel());
			this->lblStudentsValue = (gcnew System::Windows::Forms::Label());
			this->lblStudentsTitle = (gcnew System::Windows::Forms::Label());
			this->cmbSemester = (gcnew System::Windows::Forms::ComboBox());
			this->lblWelcome = (gcnew System::Windows::Forms::Label());
			this->topPanel = (gcnew System::Windows::Forms::Panel());
			this->notificationIcon = (gcnew System::Windows::Forms::PictureBox());
			this->txtSearch = (gcnew System::Windows::Forms::TextBox());
			this->sidebarPanel->SuspendLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->logoBox))->BeginInit();
			this->mainPanel->SuspendLayout();
			this->actionsPanel->SuspendLayout();
			this->statsPanel->SuspendLayout();
			this->cardEnrollments->SuspendLayout();
			this->cardCourses->SuspendLayout();
			this->cardFaculty->SuspendLayout();
			this->cardStudents->SuspendLayout();
			this->topPanel->SuspendLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->notificationIcon))->BeginInit();
			this->SuspendLayout();
			// 
			// sidebarPanel
			// 
			this->sidebarPanel->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(165)), static_cast<System::Int32>(static_cast<System::Byte>(42)),
				static_cast<System::Int32>(static_cast<System::Byte>(42)));
			this->sidebarPanel->Controls->Add(this->btnLogout);
			this->sidebarPanel->Controls->Add(this->btnHelp);
			this->sidebarPanel->Controls->Add(this->btnReports);
			this->sidebarPanel->Controls->Add(this->btnTranscript);
			this->sidebarPanel->Controls->Add(this->btnMIDForm);
			this->sidebarPanel->Controls->Add(this->btnCourseAssignments);
			this->sidebarPanel->Controls->Add(this->btnManageCourses);
			this->sidebarPanel->Controls->Add(this->btnManageFaculty);
			this->sidebarPanel->Controls->Add(this->btnManageStudents);
			this->sidebarPanel->Controls->Add(this->btnHome);
			this->sidebarPanel->Controls->Add(this->lblAppSubtitle);
			this->sidebarPanel->Controls->Add(this->lblAppTitle);
			this->sidebarPanel->Controls->Add(this->logoBox);
			this->sidebarPanel->Dock = System::Windows::Forms::DockStyle::Left;
			this->sidebarPanel->Location = System::Drawing::Point(0, 0);
			this->sidebarPanel->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->sidebarPanel->Name = L"sidebarPanel";
			this->sidebarPanel->Size = System::Drawing::Size(333, 1055);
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
			this->btnLogout->TabIndex = 12;
			this->btnLogout->Text = L"Logout";
			this->btnLogout->TextAlign = System::Drawing::ContentAlignment::MiddleLeft;
			this->btnLogout->UseVisualStyleBackColor = true;
			this->btnLogout->Click += gcnew System::EventHandler(this, &AdminDashboard::btnLogout_Click);
			// 
			// btnHelp
			// 
			this->btnHelp->FlatAppearance->BorderSize = 0;
			this->btnHelp->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnHelp->Font = (gcnew System::Drawing::Font(L"Segoe UI", 10));
			this->btnHelp->ForeColor = System::Drawing::Color::White;
			this->btnHelp->Location = System::Drawing::Point(40, 837);
			this->btnHelp->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->btnHelp->Name = L"btnHelp";
			this->btnHelp->Size = System::Drawing::Size(253, 43);
			this->btnHelp->TabIndex = 11;
			this->btnHelp->Text = L"Help";
			this->btnHelp->UseVisualStyleBackColor = true;
			// 
			// btnReports
			// 
			this->btnReports->FlatAppearance->BorderSize = 0;
			this->btnReports->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnReports->Font = (gcnew System::Drawing::Font(L"Segoe UI", 10));
			this->btnReports->ForeColor = System::Drawing::Color::White;
			this->btnReports->Location = System::Drawing::Point(27, 578);
			this->btnReports->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->btnReports->Name = L"btnReports";
			this->btnReports->Size = System::Drawing::Size(280, 49);
			this->btnReports->TabIndex = 10;
			this->btnReports->Text = L"System Reports";
			this->btnReports->TextAlign = System::Drawing::ContentAlignment::MiddleLeft;
			this->btnReports->UseVisualStyleBackColor = true;
			// 
			// btnTranscript
			// 
			this->btnTranscript->FlatAppearance->BorderSize = 0;
			this->btnTranscript->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnTranscript->Font = (gcnew System::Drawing::Font(L"Segoe UI", 10));
			this->btnTranscript->ForeColor = System::Drawing::Color::White;
			this->btnTranscript->Location = System::Drawing::Point(27, 517);
			this->btnTranscript->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->btnTranscript->Name = L"btnTranscript";
			this->btnTranscript->Size = System::Drawing::Size(280, 49);
			this->btnTranscript->TabIndex = 9;
			this->btnTranscript->Text = L"⭐ Transcript";
			this->btnTranscript->TextAlign = System::Drawing::ContentAlignment::MiddleLeft;
			this->btnTranscript->UseVisualStyleBackColor = true;
			// 
			// btnMIDForm
			// 
			this->btnMIDForm->FlatAppearance->BorderSize = 0;
			this->btnMIDForm->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnMIDForm->Font = (gcnew System::Drawing::Font(L"Segoe UI", 10));
			this->btnMIDForm->ForeColor = System::Drawing::Color::White;
			this->btnMIDForm->Location = System::Drawing::Point(27, 455);
			this->btnMIDForm->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->btnMIDForm->Name = L"btnMIDForm";
			this->btnMIDForm->Size = System::Drawing::Size(280, 49);
			this->btnMIDForm->TabIndex = 8;
			this->btnMIDForm->Text = L"⭐ MID Form";
			this->btnMIDForm->TextAlign = System::Drawing::ContentAlignment::MiddleLeft;
			this->btnMIDForm->UseVisualStyleBackColor = true;
			// 
			// btnCourseAssignments
			// 
			this->btnCourseAssignments->FlatAppearance->BorderSize = 0;
			this->btnCourseAssignments->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnCourseAssignments->Font = (gcnew System::Drawing::Font(L"Segoe UI", 10));
			this->btnCourseAssignments->ForeColor = System::Drawing::Color::White;
			this->btnCourseAssignments->Location = System::Drawing::Point(27, 394);
			this->btnCourseAssignments->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->btnCourseAssignments->Name = L"btnCourseAssignments";
			this->btnCourseAssignments->Size = System::Drawing::Size(280, 49);
			this->btnCourseAssignments->TabIndex = 7;
			this->btnCourseAssignments->Text = L"Course Assignments";
			this->btnCourseAssignments->TextAlign = System::Drawing::ContentAlignment::MiddleLeft;
			this->btnCourseAssignments->UseVisualStyleBackColor = true;
			// 
			// btnManageCourses
			// 
			this->btnManageCourses->FlatAppearance->BorderSize = 0;
			this->btnManageCourses->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnManageCourses->Font = (gcnew System::Drawing::Font(L"Segoe UI", 10));
			this->btnManageCourses->ForeColor = System::Drawing::Color::White;
			this->btnManageCourses->Location = System::Drawing::Point(27, 332);
			this->btnManageCourses->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->btnManageCourses->Name = L"btnManageCourses";
			this->btnManageCourses->Size = System::Drawing::Size(280, 49);
			this->btnManageCourses->TabIndex = 6;
			this->btnManageCourses->Text = L"Manage Courses";
			this->btnManageCourses->TextAlign = System::Drawing::ContentAlignment::MiddleLeft;
			this->btnManageCourses->UseVisualStyleBackColor = true;
			// 
			// btnManageFaculty
			// 
			this->btnManageFaculty->FlatAppearance->BorderSize = 0;
			this->btnManageFaculty->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnManageFaculty->Font = (gcnew System::Drawing::Font(L"Segoe UI", 10));
			this->btnManageFaculty->ForeColor = System::Drawing::Color::White;
			this->btnManageFaculty->Location = System::Drawing::Point(27, 271);
			this->btnManageFaculty->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->btnManageFaculty->Name = L"btnManageFaculty";
			this->btnManageFaculty->Size = System::Drawing::Size(280, 49);
			this->btnManageFaculty->TabIndex = 5;
			this->btnManageFaculty->Text = L"Manage Faculty";
			this->btnManageFaculty->TextAlign = System::Drawing::ContentAlignment::MiddleLeft;
			this->btnManageFaculty->UseVisualStyleBackColor = true;
			// 
			// btnManageStudents
			// 
			this->btnManageStudents->FlatAppearance->BorderSize = 0;
			this->btnManageStudents->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnManageStudents->Font = (gcnew System::Drawing::Font(L"Segoe UI", 10));
			this->btnManageStudents->ForeColor = System::Drawing::Color::White;
			this->btnManageStudents->Location = System::Drawing::Point(27, 209);
			this->btnManageStudents->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->btnManageStudents->Name = L"btnManageStudents";
			this->btnManageStudents->Size = System::Drawing::Size(280, 49);
			this->btnManageStudents->TabIndex = 4;
			this->btnManageStudents->Text = L"Manage Students";
			this->btnManageStudents->TextAlign = System::Drawing::ContentAlignment::MiddleLeft;
			this->btnManageStudents->UseVisualStyleBackColor = true;
			// 
			// btnHome
			// 
			this->btnHome->FlatAppearance->BorderSize = 0;
			this->btnHome->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnHome->Font = (gcnew System::Drawing::Font(L"Segoe UI", 10, System::Drawing::FontStyle::Bold));
			this->btnHome->ForeColor = System::Drawing::Color::White;
			this->btnHome->Location = System::Drawing::Point(27, 148);
			this->btnHome->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->btnHome->Name = L"btnHome";
			this->btnHome->Size = System::Drawing::Size(280, 49);
			this->btnHome->TabIndex = 3;
			this->btnHome->Text = L"Dashboard";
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
			this->lblAppSubtitle->Size = System::Drawing::Size(95, 20);
			this->lblAppSubtitle->TabIndex = 2;
			this->lblAppSubtitle->Text = L"Admin Portal";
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
			this->mainPanel->AutoScroll = true;
			this->mainPanel->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(245)), static_cast<System::Int32>(static_cast<System::Byte>(245)),
				static_cast<System::Int32>(static_cast<System::Byte>(245)));
			this->mainPanel->Controls->Add(this->actionsPanel);
			this->mainPanel->Controls->Add(this->lblQuickActions);
			this->mainPanel->Controls->Add(this->statsPanel);
			this->mainPanel->Controls->Add(this->cmbSemester);
			this->mainPanel->Controls->Add(this->lblWelcome);
			this->mainPanel->Controls->Add(this->topPanel);
			this->mainPanel->Dock = System::Windows::Forms::DockStyle::Fill;
			this->mainPanel->Location = System::Drawing::Point(333, 0);
			this->mainPanel->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->mainPanel->Name = L"mainPanel";
			this->mainPanel->Size = System::Drawing::Size(1534, 1055);
			this->mainPanel->TabIndex = 1;
			this->mainPanel->Paint += gcnew System::Windows::Forms::PaintEventHandler(this, &AdminDashboard::mainPanel_Paint);
			// 
			// actionsPanel
			// 
			this->actionsPanel->BackColor = System::Drawing::Color::White;
			this->actionsPanel->Controls->Add(this->btnGenerateReports);
			this->actionsPanel->Controls->Add(this->btnCreateCourse);
			this->actionsPanel->Controls->Add(this->btnAddFaculty);
			this->actionsPanel->Controls->Add(this->btnAddStudent);
			this->actionsPanel->Location = System::Drawing::Point(787, 529);
			this->actionsPanel->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->actionsPanel->Name = L"actionsPanel";
			this->actionsPanel->Size = System::Drawing::Size(680, 345);
			this->actionsPanel->TabIndex = 7;
			// 
			// btnGenerateReports
			// 
			this->btnGenerateReports->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(165)),
				static_cast<System::Int32>(static_cast<System::Byte>(42)), static_cast<System::Int32>(static_cast<System::Byte>(42)));
			this->btnGenerateReports->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnGenerateReports->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12, System::Drawing::FontStyle::Bold));
			this->btnGenerateReports->ForeColor = System::Drawing::Color::White;
			this->btnGenerateReports->Location = System::Drawing::Point(27, 265);
			this->btnGenerateReports->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->btnGenerateReports->Name = L"btnGenerateReports";
			this->btnGenerateReports->Size = System::Drawing::Size(627, 62);
			this->btnGenerateReports->TabIndex = 3;
			this->btnGenerateReports->Text = L"Generate Reports";
			this->btnGenerateReports->UseVisualStyleBackColor = false;
			// 
			// btnCreateCourse
			// 
			this->btnCreateCourse->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(165)), static_cast<System::Int32>(static_cast<System::Byte>(42)),
				static_cast<System::Int32>(static_cast<System::Byte>(42)));
			this->btnCreateCourse->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnCreateCourse->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12, System::Drawing::FontStyle::Bold));
			this->btnCreateCourse->ForeColor = System::Drawing::Color::White;
			this->btnCreateCourse->Location = System::Drawing::Point(27, 185);
			this->btnCreateCourse->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->btnCreateCourse->Name = L"btnCreateCourse";
			this->btnCreateCourse->Size = System::Drawing::Size(627, 62);
			this->btnCreateCourse->TabIndex = 2;
			this->btnCreateCourse->Text = L"Create Course";
			this->btnCreateCourse->UseVisualStyleBackColor = false;
			// 
			// btnAddFaculty
			// 
			this->btnAddFaculty->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(165)), static_cast<System::Int32>(static_cast<System::Byte>(42)),
				static_cast<System::Int32>(static_cast<System::Byte>(42)));
			this->btnAddFaculty->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnAddFaculty->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12, System::Drawing::FontStyle::Bold));
			this->btnAddFaculty->ForeColor = System::Drawing::Color::White;
			this->btnAddFaculty->Location = System::Drawing::Point(27, 105);
			this->btnAddFaculty->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->btnAddFaculty->Name = L"btnAddFaculty";
			this->btnAddFaculty->Size = System::Drawing::Size(627, 62);
			this->btnAddFaculty->TabIndex = 1;
			this->btnAddFaculty->Text = L"Add New Faculty";
			this->btnAddFaculty->UseVisualStyleBackColor = false;
			// 
			// btnAddStudent
			// 
			this->btnAddStudent->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(165)), static_cast<System::Int32>(static_cast<System::Byte>(42)),
				static_cast<System::Int32>(static_cast<System::Byte>(42)));
			this->btnAddStudent->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnAddStudent->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12, System::Drawing::FontStyle::Bold));
			this->btnAddStudent->ForeColor = System::Drawing::Color::White;
			this->btnAddStudent->Location = System::Drawing::Point(27, 25);
			this->btnAddStudent->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->btnAddStudent->Name = L"btnAddStudent";
			this->btnAddStudent->Size = System::Drawing::Size(627, 62);
			this->btnAddStudent->TabIndex = 0;
			this->btnAddStudent->Text = L"Add New Student";
			this->btnAddStudent->UseVisualStyleBackColor = false;
			// 
			// lblQuickActions
			// 
			this->lblQuickActions->AutoSize = true;
			this->lblQuickActions->Font = (gcnew System::Drawing::Font(L"Segoe UI", 18, System::Drawing::FontStyle::Bold));
			this->lblQuickActions->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(165)), static_cast<System::Int32>(static_cast<System::Byte>(42)),
				static_cast<System::Int32>(static_cast<System::Byte>(42)));
			this->lblQuickActions->Location = System::Drawing::Point(787, 474);
			this->lblQuickActions->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->lblQuickActions->Name = L"lblQuickActions";
			this->lblQuickActions->Size = System::Drawing::Size(212, 41);
			this->lblQuickActions->TabIndex = 6;
			this->lblQuickActions->Text = L"Quick Actions";
			// 
			// statsPanel
			// 
			this->statsPanel->Controls->Add(this->cardEnrollments);
			this->statsPanel->Controls->Add(this->cardCourses);
			this->statsPanel->Controls->Add(this->cardFaculty);
			this->statsPanel->Controls->Add(this->cardStudents);
			this->statsPanel->Location = System::Drawing::Point(67, 222);
			this->statsPanel->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->statsPanel->Name = L"statsPanel";
			this->statsPanel->Size = System::Drawing::Size(1400, 222);
			this->statsPanel->TabIndex = 3;
			// 
			// cardEnrollments
			// 
			this->cardEnrollments->BackColor = System::Drawing::Color::White;
			this->cardEnrollments->Controls->Add(this->lblEnrollmentsValue);
			this->cardEnrollments->Controls->Add(this->lblEnrollmentsTitle);
			this->cardEnrollments->Location = System::Drawing::Point(1040, 0);
			this->cardEnrollments->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->cardEnrollments->Name = L"cardEnrollments";
			this->cardEnrollments->Size = System::Drawing::Size(320, 185);
			this->cardEnrollments->TabIndex = 3;
			// 
			// lblEnrollmentsValue
			// 
			this->lblEnrollmentsValue->AutoSize = true;
			this->lblEnrollmentsValue->Font = (gcnew System::Drawing::Font(L"Segoe UI", 32, System::Drawing::FontStyle::Bold));
			this->lblEnrollmentsValue->ForeColor = System::Drawing::Color::Green;
			this->lblEnrollmentsValue->Location = System::Drawing::Point(27, 74);
			this->lblEnrollmentsValue->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->lblEnrollmentsValue->Name = L"lblEnrollmentsValue";
			this->lblEnrollmentsValue->Size = System::Drawing::Size(169, 72);
			this->lblEnrollmentsValue->TabIndex = 1;
			this->lblEnrollmentsValue->Text = L"1,847";
			// 
			// lblEnrollmentsTitle
			// 
			this->lblEnrollmentsTitle->AutoSize = true;
			this->lblEnrollmentsTitle->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12));
			this->lblEnrollmentsTitle->ForeColor = System::Drawing::Color::Gray;
			this->lblEnrollmentsTitle->Location = System::Drawing::Point(27, 25);
			this->lblEnrollmentsTitle->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->lblEnrollmentsTitle->Name = L"lblEnrollmentsTitle";
			this->lblEnrollmentsTitle->Size = System::Drawing::Size(115, 28);
			this->lblEnrollmentsTitle->TabIndex = 0;
			this->lblEnrollmentsTitle->Text = L"Enrollments";
			// 
			// cardCourses
			// 
			this->cardCourses->BackColor = System::Drawing::Color::White;
			this->cardCourses->Controls->Add(this->lblCoursesValue);
			this->cardCourses->Controls->Add(this->lblCoursesTitle);
			this->cardCourses->Location = System::Drawing::Point(693, 0);
			this->cardCourses->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->cardCourses->Name = L"cardCourses";
			this->cardCourses->Size = System::Drawing::Size(320, 185);
			this->cardCourses->TabIndex = 2;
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
			this->lblCoursesValue->Size = System::Drawing::Size(92, 72);
			this->lblCoursesValue->TabIndex = 1;
			this->lblCoursesValue->Text = L"86";
			// 
			// lblCoursesTitle
			// 
			this->lblCoursesTitle->AutoSize = true;
			this->lblCoursesTitle->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12));
			this->lblCoursesTitle->ForeColor = System::Drawing::Color::Gray;
			this->lblCoursesTitle->Location = System::Drawing::Point(27, 25);
			this->lblCoursesTitle->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->lblCoursesTitle->Name = L"lblCoursesTitle";
			this->lblCoursesTitle->Size = System::Drawing::Size(139, 28);
			this->lblCoursesTitle->TabIndex = 0;
			this->lblCoursesTitle->Text = L"Active Courses";
			// 
			// cardFaculty
			// 
			this->cardFaculty->BackColor = System::Drawing::Color::White;
			this->cardFaculty->Controls->Add(this->lblFacultyValue);
			this->cardFaculty->Controls->Add(this->lblFacultyTitle);
			this->cardFaculty->Location = System::Drawing::Point(347, 0);
			this->cardFaculty->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->cardFaculty->Name = L"cardFaculty";
			this->cardFaculty->Size = System::Drawing::Size(320, 185);
			this->cardFaculty->TabIndex = 1;
			// 
			// lblFacultyValue
			// 
			this->lblFacultyValue->AutoSize = true;
			this->lblFacultyValue->Font = (gcnew System::Drawing::Font(L"Segoe UI", 32, System::Drawing::FontStyle::Bold));
			this->lblFacultyValue->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(165)), static_cast<System::Int32>(static_cast<System::Byte>(42)),
				static_cast<System::Int32>(static_cast<System::Byte>(42)));
			this->lblFacultyValue->Location = System::Drawing::Point(27, 74);
			this->lblFacultyValue->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->lblFacultyValue->Name = L"lblFacultyValue";
			this->lblFacultyValue->Size = System::Drawing::Size(92, 72);
			this->lblFacultyValue->TabIndex = 1;
			this->lblFacultyValue->Text = L"48";
			// 
			// lblFacultyTitle
			// 
			this->lblFacultyTitle->AutoSize = true;
			this->lblFacultyTitle->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12));
			this->lblFacultyTitle->ForeColor = System::Drawing::Color::Gray;
			this->lblFacultyTitle->Location = System::Drawing::Point(27, 25);
			this->lblFacultyTitle->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->lblFacultyTitle->Name = L"lblFacultyTitle";
			this->lblFacultyTitle->Size = System::Drawing::Size(120, 28);
			this->lblFacultyTitle->TabIndex = 0;
			this->lblFacultyTitle->Text = L"Total Faculty";
			// 
			// cardStudents
			// 
			this->cardStudents->BackColor = System::Drawing::Color::White;
			this->cardStudents->Controls->Add(this->lblStudentsValue);
			this->cardStudents->Controls->Add(this->lblStudentsTitle);
			this->cardStudents->Location = System::Drawing::Point(0, 0);
			this->cardStudents->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->cardStudents->Name = L"cardStudents";
			this->cardStudents->Size = System::Drawing::Size(320, 185);
			this->cardStudents->TabIndex = 0;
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
			this->lblStudentsValue->Size = System::Drawing::Size(123, 72);
			this->lblStudentsValue->TabIndex = 1;
			this->lblStudentsValue->Text = L"342";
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
			this->lblWelcome->Size = System::Drawing::Size(235, 62);
			this->lblWelcome->TabIndex = 1;
			this->lblWelcome->Text = L"Hi Admin";
			// 
			// topPanel
			// 
			this->topPanel->BackColor = System::Drawing::Color::White;
			this->topPanel->Controls->Add(this->notificationIcon);
			this->topPanel->Controls->Add(this->txtSearch);
			this->topPanel->Dock = System::Windows::Forms::DockStyle::Top;
			this->topPanel->Location = System::Drawing::Point(0, 0);
			this->topPanel->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->topPanel->Name = L"topPanel";
			this->topPanel->Size = System::Drawing::Size(1534, 86);
			this->topPanel->TabIndex = 0;
			// 
			// notificationIcon
			// 
			this->notificationIcon->Location = System::Drawing::Point(1427, 25);
			this->notificationIcon->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->notificationIcon->Name = L"notificationIcon";
			this->notificationIcon->Size = System::Drawing::Size(40, 37);
			this->notificationIcon->TabIndex = 1;
			this->notificationIcon->TabStop = false;
			// 
			// txtSearch
			// 
			this->txtSearch->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11));
			this->txtSearch->ForeColor = System::Drawing::Color::Gray;
			this->txtSearch->Location = System::Drawing::Point(67, 25);
			this->txtSearch->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->txtSearch->Name = L"txtSearch";
			this->txtSearch->Size = System::Drawing::Size(665, 32);
			this->txtSearch->TabIndex = 0;
			this->txtSearch->Text = L"Search students, faculty, or courses...";
			// 
			// AdminDashboard
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(1867, 1055);
			this->Controls->Add(this->mainPanel);
			this->Controls->Add(this->sidebarPanel);
			this->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->Name = L"AdminDashboard";
			this->StartPosition = System::Windows::Forms::FormStartPosition::CenterScreen;
			this->Text = L"UARMS - Admin Dashboard";
			this->sidebarPanel->ResumeLayout(false);
			this->sidebarPanel->PerformLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->logoBox))->EndInit();
			this->mainPanel->ResumeLayout(false);
			this->mainPanel->PerformLayout();
			this->actionsPanel->ResumeLayout(false);
			this->statsPanel->ResumeLayout(false);
			this->cardEnrollments->ResumeLayout(false);
			this->cardEnrollments->PerformLayout();
			this->cardCourses->ResumeLayout(false);
			this->cardCourses->PerformLayout();
			this->cardFaculty->ResumeLayout(false);
			this->cardFaculty->PerformLayout();
			this->cardStudents->ResumeLayout(false);
			this->cardStudents->PerformLayout();
			this->topPanel->ResumeLayout(false);
			this->topPanel->PerformLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->notificationIcon))->EndInit();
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
		}

		void LoadDashboardData() {
			// TODO: Load real stats from database
			// For now, the sample data is already in the designer
		}

		void btnLogout_Click(System::Object^ sender, System::EventArgs^ e) {
			if (MessageBox::Show("Are you sure you want to logout?", "Confirm Logout",
				MessageBoxButtons::YesNo, MessageBoxIcon::Question) == System::Windows::Forms::DialogResult::Yes) {
				this->Close();
			}
		}
	private: System::Void mainPanel_Paint(System::Object^ sender, System::Windows::Forms::PaintEventArgs^ e) {
	}
};
}