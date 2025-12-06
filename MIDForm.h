#pragma once

namespace ICPProject {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	public ref class MIDForm : public System::Windows::Forms::Form
	{
	public:
		String^ adminName;
		String^ adminID;

		MIDForm(void)
		{
			InitializeComponent();
			SetupForm();
			LoadStudentsList();
		}

		MIDForm(String^ name, String^ id)
		{
			InitializeComponent();
			adminName = name;
			adminID = id;
			SetupForm();
			LoadStudentsList();
		}

	protected:
		~MIDForm()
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
	private: System::Windows::Forms::Label^ lblPageTitle;
	private: System::Windows::Forms::Label^ lblDescription;
	private: System::Windows::Forms::Panel^ configPanel;
	private: System::Windows::Forms::Label^ lblSelectSemester;
	private: System::Windows::Forms::ComboBox^ cmbSemester;
	private: System::Windows::Forms::Label^ lblSelectProgramme;
	private: System::Windows::Forms::ComboBox^ cmbProgramme;
	private: System::Windows::Forms::Label^ lblSelectYear;
	private: System::Windows::Forms::ComboBox^ cmbYear;
	private: System::Windows::Forms::CheckBox^ chkIncludeGrades;
	private: System::Windows::Forms::CheckBox^ chkIncludeAttendance;
	private: System::Windows::Forms::CheckBox^ chkIncludeComments;
	private: System::Windows::Forms::Label^ lblPreview;
	private: System::Windows::Forms::DataGridView^ dgvPreview;
	private: System::Windows::Forms::Button^ btnGenerateIndividual;
	private: System::Windows::Forms::Button^ btnGenerateBatch;
	private: System::Windows::Forms::Button^ btnExportPDF;
	private: System::Windows::Forms::Label^ lblStatus;
	private: System::Windows::Forms::ProgressBar^ progressBar;

	private:
		System::ComponentModel::Container^ components;

#pragma region Windows Form Designer generated code
		void InitializeComponent(void)
		{
			this->sidebarPanel = (gcnew System::Windows::Forms::Panel());
			this->mainPanel = (gcnew System::Windows::Forms::Panel());
			this->topPanel = (gcnew System::Windows::Forms::Panel());
			this->configPanel = (gcnew System::Windows::Forms::Panel());
			this->logoBox = (gcnew System::Windows::Forms::PictureBox());
			this->lblAppTitle = (gcnew System::Windows::Forms::Label());
			this->lblAppSubtitle = (gcnew System::Windows::Forms::Label());
			this->btnHome = (gcnew System::Windows::Forms::Button());
			this->btnManageStudents = (gcnew System::Windows::Forms::Button());
			this->btnManageFaculty = (gcnew System::Windows::Forms::Button());
			this->btnManageCourses = (gcnew System::Windows::Forms::Button());
			this->btnCourseAssignments = (gcnew System::Windows::Forms::Button());
			this->btnMIDForm = (gcnew System::Windows::Forms::Button());
			this->btnTranscript = (gcnew System::Windows::Forms::Button());
			this->btnReports = (gcnew System::Windows::Forms::Button());
			this->btnHelp = (gcnew System::Windows::Forms::Button());
			this->btnLogout = (gcnew System::Windows::Forms::Button());
			this->txtSearch = (gcnew System::Windows::Forms::TextBox());
			this->lblPageTitle = (gcnew System::Windows::Forms::Label());
			this->lblDescription = (gcnew System::Windows::Forms::Label());
			this->lblSelectSemester = (gcnew System::Windows::Forms::Label());
			this->cmbSemester = (gcnew System::Windows::Forms::ComboBox());
			this->lblSelectProgramme = (gcnew System::Windows::Forms::Label());
			this->cmbProgramme = (gcnew System::Windows::Forms::ComboBox());
			this->lblSelectYear = (gcnew System::Windows::Forms::Label());
			this->cmbYear = (gcnew System::Windows::Forms::ComboBox());
			this->chkIncludeGrades = (gcnew System::Windows::Forms::CheckBox());
			this->chkIncludeAttendance = (gcnew System::Windows::Forms::CheckBox());
			this->chkIncludeComments = (gcnew System::Windows::Forms::CheckBox());
			this->lblPreview = (gcnew System::Windows::Forms::Label());
			this->dgvPreview = (gcnew System::Windows::Forms::DataGridView());
			this->btnGenerateIndividual = (gcnew System::Windows::Forms::Button());
			this->btnGenerateBatch = (gcnew System::Windows::Forms::Button());
			this->btnExportPDF = (gcnew System::Windows::Forms::Button());
			this->lblStatus = (gcnew System::Windows::Forms::Label());
			this->progressBar = (gcnew System::Windows::Forms::ProgressBar());
			this->sidebarPanel->SuspendLayout();
			this->mainPanel->SuspendLayout();
			this->topPanel->SuspendLayout();
			this->configPanel->SuspendLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->logoBox))->BeginInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dgvPreview))->BeginInit();
			this->SuspendLayout();

			// 
			// sidebarPanel
			// 
			this->sidebarPanel->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(165)),
				static_cast<System::Int32>(static_cast<System::Byte>(42)), static_cast<System::Int32>(static_cast<System::Byte>(42)));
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
			this->sidebarPanel->Name = L"sidebarPanel";
			this->sidebarPanel->Size = System::Drawing::Size(250, 800);
			this->sidebarPanel->TabIndex = 0;

			// 
			// logoBox
			// 
			this->logoBox->BackColor = System::Drawing::Color::White;
			this->logoBox->Location = System::Drawing::Point(30, 30);
			this->logoBox->Name = L"logoBox";
			this->logoBox->Size = System::Drawing::Size(60, 60);
			this->logoBox->TabIndex = 0;
			this->logoBox->TabStop = false;

			// 
			// lblAppTitle
			// 
			this->lblAppTitle->AutoSize = true;
			this->lblAppTitle->Font = (gcnew System::Drawing::Font(L"Segoe UI", 16, System::Drawing::FontStyle::Bold));
			this->lblAppTitle->ForeColor = System::Drawing::Color::White;
			this->lblAppTitle->Location = System::Drawing::Point(100, 35);
			this->lblAppTitle->Name = L"lblAppTitle";
			this->lblAppTitle->Size = System::Drawing::Size(90, 30);
			this->lblAppTitle->TabIndex = 1;
			this->lblAppTitle->Text = L"UARMS";

			// 
			// lblAppSubtitle
			// 
			this->lblAppSubtitle->AutoSize = true;
			this->lblAppSubtitle->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9));
			this->lblAppSubtitle->ForeColor = System::Drawing::Color::White;
			this->lblAppSubtitle->Location = System::Drawing::Point(100, 65);
			this->lblAppSubtitle->Name = L"lblAppSubtitle";
			this->lblAppSubtitle->Size = System::Drawing::Size(81, 15);
			this->lblAppSubtitle->TabIndex = 2;
			this->lblAppSubtitle->Text = L"Admin Portal";

			// 
			// btnHome
			// 
			this->btnHome->FlatAppearance->BorderSize = 0;
			this->btnHome->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnHome->Font = (gcnew System::Drawing::Font(L"Segoe UI", 10));
			this->btnHome->ForeColor = System::Drawing::Color::White;
			this->btnHome->Location = System::Drawing::Point(20, 120);
			this->btnHome->Name = L"btnHome";
			this->btnHome->Size = System::Drawing::Size(210, 40);
			this->btnHome->TabIndex = 3;
			this->btnHome->Text = L"Dashboard";
			this->btnHome->TextAlign = System::Drawing::ContentAlignment::MiddleLeft;
			this->btnHome->UseVisualStyleBackColor = true;

			// 
			// btnManageStudents
			// 
			this->btnManageStudents->FlatAppearance->BorderSize = 0;
			this->btnManageStudents->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnManageStudents->Font = (gcnew System::Drawing::Font(L"Segoe UI", 10));
			this->btnManageStudents->ForeColor = System::Drawing::Color::White;
			this->btnManageStudents->Location = System::Drawing::Point(20, 170);
			this->btnManageStudents->Name = L"btnManageStudents";
			this->btnManageStudents->Size = System::Drawing::Size(210, 40);
			this->btnManageStudents->TabIndex = 4;
			this->btnManageStudents->Text = L"Manage Students";
			this->btnManageStudents->TextAlign = System::Drawing::ContentAlignment::MiddleLeft;
			this->btnManageStudents->UseVisualStyleBackColor = true;

			// 
			// btnManageFaculty
			// 
			this->btnManageFaculty->FlatAppearance->BorderSize = 0;
			this->btnManageFaculty->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnManageFaculty->Font = (gcnew System::Drawing::Font(L"Segoe UI", 10));
			this->btnManageFaculty->ForeColor = System::Drawing::Color::White;
			this->btnManageFaculty->Location = System::Drawing::Point(20, 220);
			this->btnManageFaculty->Name = L"btnManageFaculty";
			this->btnManageFaculty->Size = System::Drawing::Size(210, 40);
			this->btnManageFaculty->TabIndex = 5;
			this->btnManageFaculty->Text = L"Manage Faculty";
			this->btnManageFaculty->TextAlign = System::Drawing::ContentAlignment::MiddleLeft;
			this->btnManageFaculty->UseVisualStyleBackColor = true;

			// 
			// btnManageCourses
			// 
			this->btnManageCourses->FlatAppearance->BorderSize = 0;
			this->btnManageCourses->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnManageCourses->Font = (gcnew System::Drawing::Font(L"Segoe UI", 10));
			this->btnManageCourses->ForeColor = System::Drawing::Color::White;
			this->btnManageCourses->Location = System::Drawing::Point(20, 270);
			this->btnManageCourses->Name = L"btnManageCourses";
			this->btnManageCourses->Size = System::Drawing::Size(210, 40);
			this->btnManageCourses->TabIndex = 6;
			this->btnManageCourses->Text = L"Manage Courses";
			this->btnManageCourses->TextAlign = System::Drawing::ContentAlignment::MiddleLeft;
			this->btnManageCourses->UseVisualStyleBackColor = true;

			// 
			// btnCourseAssignments
			// 
			this->btnCourseAssignments->FlatAppearance->BorderSize = 0;
			this->btnCourseAssignments->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnCourseAssignments->Font = (gcnew System::Drawing::Font(L"Segoe UI", 10));
			this->btnCourseAssignments->ForeColor = System::Drawing::Color::White;
			this->btnCourseAssignments->Location = System::Drawing::Point(20, 320);
			this->btnCourseAssignments->Name = L"btnCourseAssignments";
			this->btnCourseAssignments->Size = System::Drawing::Size(210, 40);
			this->btnCourseAssignments->TabIndex = 7;
			this->btnCourseAssignments->Text = L"Course Assignments";
			this->btnCourseAssignments->TextAlign = System::Drawing::ContentAlignment::MiddleLeft;
			this->btnCourseAssignments->UseVisualStyleBackColor = true;

			// 
			// btnMIDForm
			// 
			this->btnMIDForm->FlatAppearance->BorderSize = 0;
			this->btnMIDForm->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnMIDForm->Font = (gcnew System::Drawing::Font(L"Segoe UI", 10, System::Drawing::FontStyle::Bold));
			this->btnMIDForm->ForeColor = System::Drawing::Color::White;
			this->btnMIDForm->Location = System::Drawing::Point(20, 370);
			this->btnMIDForm->Name = L"btnMIDForm";
			this->btnMIDForm->Size = System::Drawing::Size(210, 40);
			this->btnMIDForm->TabIndex = 8;
			this->btnMIDForm->Text = L"⭐ MID Form";
			this->btnMIDForm->TextAlign = System::Drawing::ContentAlignment::MiddleLeft;
			this->btnMIDForm->UseVisualStyleBackColor = true;

			// 
			// btnTranscript
			// 
			this->btnTranscript->FlatAppearance->BorderSize = 0;
			this->btnTranscript->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnTranscript->Font = (gcnew System::Drawing::Font(L"Segoe UI", 10));
			this->btnTranscript->ForeColor = System::Drawing::Color::White;
			this->btnTranscript->Location = System::Drawing::Point(20, 420);
			this->btnTranscript->Name = L"btnTranscript";
			this->btnTranscript->Size = System::Drawing::Size(210, 40);
			this->btnTranscript->TabIndex = 9;
			this->btnTranscript->Text = L"⭐ Transcript";
			this->btnTranscript->TextAlign = System::Drawing::ContentAlignment::MiddleLeft;
			this->btnTranscript->UseVisualStyleBackColor = true;

			// 
			// btnReports
			// 
			this->btnReports->FlatAppearance->BorderSize = 0;
			this->btnReports->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnReports->Font = (gcnew System::Drawing::Font(L"Segoe UI", 10));
			this->btnReports->ForeColor = System::Drawing::Color::White;
			this->btnReports->Location = System::Drawing::Point(20, 470);
			this->btnReports->Name = L"btnReports";
			this->btnReports->Size = System::Drawing::Size(210, 40);
			this->btnReports->TabIndex = 10;
			this->btnReports->Text = L"System Reports";
			this->btnReports->TextAlign = System::Drawing::ContentAlignment::MiddleLeft;
			this->btnReports->UseVisualStyleBackColor = true;

			// 
			// btnHelp
			// 
			this->btnHelp->FlatAppearance->BorderSize = 0;
			this->btnHelp->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnHelp->Font = (gcnew System::Drawing::Font(L"Segoe UI", 10));
			this->btnHelp->ForeColor = System::Drawing::Color::White;
			this->btnHelp->Location = System::Drawing::Point(30, 680);
			this->btnHelp->Name = L"btnHelp";
			this->btnHelp->Size = System::Drawing::Size(190, 35);
			this->btnHelp->TabIndex = 11;
			this->btnHelp->Text = L"Help";
			this->btnHelp->UseVisualStyleBackColor = true;

			// 
			// btnLogout
			// 
			this->btnLogout->FlatAppearance->BorderSize = 0;
			this->btnLogout->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnLogout->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11, System::Drawing::FontStyle::Bold));
			this->btnLogout->ForeColor = System::Drawing::Color::White;
			this->btnLogout->Location = System::Drawing::Point(20, 730);
			this->btnLogout->Name = L"btnLogout";
			this->btnLogout->Size = System::Drawing::Size(210, 40);
			this->btnLogout->TabIndex = 12;
			this->btnLogout->Text = L"Logout";
			this->btnLogout->TextAlign = System::Drawing::ContentAlignment::MiddleLeft;
			this->btnLogout->UseVisualStyleBackColor = true;

			// 
			// mainPanel
			// 
			this->mainPanel->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(245)),
				static_cast<System::Int32>(static_cast<System::Byte>(245)), static_cast<System::Int32>(static_cast<System::Byte>(245)));
			this->mainPanel->Controls->Add(this->progressBar);
			this->mainPanel->Controls->Add(this->lblStatus);
			this->mainPanel->Controls->Add(this->btnExportPDF);
			this->mainPanel->Controls->Add(this->btnGenerateBatch);
			this->mainPanel->Controls->Add(this->btnGenerateIndividual);
			this->mainPanel->Controls->Add(this->dgvPreview);
			this->mainPanel->Controls->Add(this->lblPreview);
			this->mainPanel->Controls->Add(this->configPanel);
			this->mainPanel->Controls->Add(this->lblDescription);
			this->mainPanel->Controls->Add(this->lblPageTitle);
			this->mainPanel->Controls->Add(this->topPanel);
			this->mainPanel->Dock = System::Windows::Forms::DockStyle::Fill;
			this->mainPanel->Location = System::Drawing::Point(250, 0);
			this->mainPanel->Name = L"mainPanel";
			this->mainPanel->Size = System::Drawing::Size(1150, 800);
			this->mainPanel->TabIndex = 1;

			// 
			// topPanel
			// 
			this->topPanel->BackColor = System::Drawing::Color::White;
			this->topPanel->Controls->Add(this->txtSearch);
			this->topPanel->Dock = System::Windows::Forms::DockStyle::Top;
			this->topPanel->Location = System::Drawing::Point(0, 0);
			this->topPanel->Name = L"topPanel";
			this->topPanel->Size = System::Drawing::Size(1150, 70);
			this->topPanel->TabIndex = 0;

			// 
			// txtSearch
			// 
			this->txtSearch->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11));
			this->txtSearch->Location = System::Drawing::Point(50, 20);
			this->txtSearch->Name = L"txtSearch";
			this->txtSearch->Size = System::Drawing::Size(500, 27);
			this->txtSearch->TabIndex = 0;
			this->txtSearch->Text = L"Search student...";

			// 
			// lblPageTitle
			// 
			this->lblPageTitle->Font = (gcnew System::Drawing::Font(L"Segoe UI", 22, System::Drawing::FontStyle::Bold));
			this->lblPageTitle->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(165)),
				static_cast<System::Int32>(static_cast<System::Byte>(42)), static_cast<System::Int32>(static_cast<System::Byte>(42)));
			this->lblPageTitle->Location = System::Drawing::Point(50, 90);
			this->lblPageTitle->Name = L"lblPageTitle";
			this->lblPageTitle->Size = System::Drawing::Size(1000, 35);
			this->lblPageTitle->TabIndex = 1;
			this->lblPageTitle->Text = L"⭐ MID Form - Mid-Semester Report Generator";

			// 
			// lblDescription
			// 
			this->lblDescription->Font = (gcnew System::Drawing::Font(L"Segoe UI", 10));
			this->lblDescription->ForeColor = System::Drawing::Color::Gray;
			this->lblDescription->Location = System::Drawing::Point(50, 135);
			this->lblDescription->Name = L"lblDescription";
			this->lblDescription->Size = System::Drawing::Size(900, 40);
			this->lblDescription->TabIndex = 2;
			this->lblDescription->Text = L"Generate official mid-semester performance reports for students. Reports include current grades, attendance, and faculty comments.";

			// 
			// configPanel
			// 
			this->configPanel->BackColor = System::Drawing::Color::White;
			this->configPanel->Controls->Add(this->chkIncludeComments);
			this->configPanel->Controls->Add(this->chkIncludeAttendance);
			this->configPanel->Controls->Add(this->chkIncludeGrades);
			this->configPanel->Controls->Add(this->cmbYear);
			this->configPanel->Controls->Add(this->lblSelectYear);
			this->configPanel->Controls->Add(this->cmbProgramme);
			this->configPanel->Controls->Add(this->lblSelectProgramme);
			this->configPanel->Controls->Add(this->cmbSemester);
			this->configPanel->Controls->Add(this->lblSelectSemester);
			this->configPanel->Location = System::Drawing::Point(50, 190);
			this->configPanel->Name = L"configPanel";
			this->configPanel->Size = System::Drawing::Size(1050, 200);
			this->configPanel->TabIndex = 3;

			// 
			// lblSelectSemester
			// 
			this->lblSelectSemester->AutoSize = true;
			this->lblSelectSemester->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11, System::Drawing::FontStyle::Bold));
			this->lblSelectSemester->Location = System::Drawing::Point(30, 30);
			this->lblSelectSemester->Name = L"lblSelectSemester";
			this->lblSelectSemester->Size = System::Drawing::Size(135, 20);
			this->lblSelectSemester->TabIndex = 0;
			this->lblSelectSemester->Text = L"Select Semester:";

			// 
			// cmbSemester
			// 
			this->cmbSemester->DropDownStyle = System::Windows::Forms::ComboBoxStyle::DropDownList;
			this->cmbSemester->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11));
			this->cmbSemester->FormattingEnabled = true;
			this->cmbSemester->Location = System::Drawing::Point(200, 28);
			this->cmbSemester->Name = L"cmbSemester";
			this->cmbSemester->Size = System::Drawing::Size(200, 28);
			this->cmbSemester->TabIndex = 1;
			this->cmbSemester->SelectedIndexChanged += gcnew System::EventHandler(this, &MIDForm::cmbSemester_SelectedIndexChanged);

			// 
			// lblSelectProgramme
			// 
			this->lblSelectProgramme->AutoSize = true;
			this->lblSelectProgramme->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11, System::Drawing::FontStyle::Bold));
			this->lblSelectProgramme->Location = System::Drawing::Point(30, 80);
			this->lblSelectProgramme->Name = L"lblSelectProgramme";
			this->lblSelectProgramme->Size = System::Drawing::Size(152, 20);
			this->lblSelectProgramme->TabIndex = 2;
			this->lblSelectProgramme->Text = L"Select Programme:";

			// 
			// cmbProgramme
			// 
			this->cmbProgramme->DropDownStyle = System::Windows::Forms::ComboBoxStyle::DropDownList;
			this->cmbProgramme->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11));
			this->cmbProgramme->FormattingEnabled = true;
			this->cmbProgramme->Location = System::Drawing::Point(200, 78);
			this->cmbProgramme->Name = L"cmbProgramme";
			this->cmbProgramme->Size = System::Drawing::Size(300, 28);
			this->cmbProgramme->TabIndex = 3;

			// 
			// lblSelectYear
			// 
			this->lblSelectYear->AutoSize = true;
			this->lblSelectYear->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11, System::Drawing::FontStyle::Bold));
			this->lblSelectYear->Location = System::Drawing::Point(30, 130);
			this->lblSelectYear->Name = L"lblSelectYear";
			this->lblSelectYear->Size = System::Drawing::Size(91, 20);
			this->lblSelectYear->TabIndex = 4;
			this->lblSelectYear->Text = L"Select Year:";

			// 
			// cmbYear
			// 
			this->cmbYear->DropDownStyle = System::Windows::Forms::ComboBoxStyle::DropDownList;
			this->cmbYear->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11));
			this->cmbYear->FormattingEnabled = true;
			this->cmbYear->Location = System::Drawing::Point(200, 128);
			this->cmbYear->Name = L"cmbYear";
			this->cmbYear->Size = System::Drawing::Size(150, 28);
			this->cmbYear->TabIndex = 5;

			// 
			// chkIncludeGrades
			// 
			this->chkIncludeGrades->AutoSize = true;
			this->chkIncludeGrades->Checked = true;
			this->chkIncludeGrades->CheckState = System::Windows::Forms::CheckState::Checked;
			this->chkIncludeGrades->Font = (gcnew System::Drawing::Font(L"Segoe UI", 10));
			this->chkIncludeGrades->Location = System::Drawing::Point(550, 30);
			this->chkIncludeGrades->Name = L"chkIncludeGrades";
			this->chkIncludeGrades->Size = System::Drawing::Size(177, 23);
			this->chkIncludeGrades->TabIndex = 6;
			this->chkIncludeGrades->Text = L"Include Current Grades";
			this->chkIncludeGrades->UseVisualStyleBackColor = true;

			// 
			// chkIncludeAttendance
			// 
			this->chkIncludeAttendance->AutoSize = true;
			this->chkIncludeAttendance->Checked = true;
			this->chkIncludeAttendance->CheckState = System::Windows::Forms::CheckState::Checked;
			this->chkIncludeAttendance->Font = (gcnew System::Drawing::Font(L"Segoe UI", 10));
			this->chkIncludeAttendance->Location = System::Drawing::Point(550, 60);
			this->chkIncludeAttendance->Name = L"chkIncludeAttendance";
			this->chkIncludeAttendance->Size = System::Drawing::Size(209, 23);
			this->chkIncludeAttendance->TabIndex = 7;
			this->chkIncludeAttendance->Text = L"Include Attendance Records";
			this->chkIncludeAttendance->UseVisualStyleBackColor = true;

			// 
			// chkIncludeComments
			// 
			this->chkIncludeComments->AutoSize = true;
			this->chkIncludeComments->Checked = true;
			this->chkIncludeComments->CheckState = System::Windows::Forms::CheckState::Checked;
			this->chkIncludeComments->Font = (gcnew System::Drawing::Font(L"Segoe UI", 10));
			this->chkIncludeComments->Location = System::Drawing::Point(550, 90);
			this->chkIncludeComments->Name = L"chkIncludeComments";
			this->chkIncludeComments->Size = System::Drawing::Size(201, 23);
			this->chkIncludeComments->TabIndex = 8;
			this->chkIncludeComments->Text = L"Include Faculty Comments";
			this->chkIncludeComments->UseVisualStyleBackColor = true;

			// 
			// lblPreview
			// 
			this->lblPreview->AutoSize = true;
			this->lblPreview->Font = (gcnew System::Drawing::Font(L"Segoe UI", 16, System::Drawing::FontStyle::Bold));
			this->lblPreview->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(165)),
				static_cast<System::Int32>(static_cast<System::Byte>(42)), static_cast<System::Int32>(static_cast<System::Byte>(42)));
			this->lblPreview->Location = System::Drawing::Point(50, 410);
			this->lblPreview->Name = L"lblPreview";
			this->lblPreview->Size = System::Drawing::Size(225, 30);
			this->lblPreview->TabIndex = 4;
			this->lblPreview->Text = L"Students List Preview";

			// 
			// dgvPreview
			// 
			this->dgvPreview->AllowUserToAddRows = false;
			this->dgvPreview->AllowUserToDeleteRows = false;
			this->dgvPreview->BackgroundColor = System::Drawing::Color::White;
			this->dgvPreview->BorderStyle = System::Windows::Forms::BorderStyle::None;
			this->dgvPreview->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
			this->dgvPreview->Location = System::Drawing::Point(50, 450);
			this->dgvPreview->Name = L"dgvPreview";
			this->dgvPreview->ReadOnly = true;
			this->dgvPreview->RowHeadersVisible = false;
			this->dgvPreview->SelectionMode = System::Windows::Forms::DataGridViewSelectionMode::FullRowSelect;
			this->dgvPreview->Size = System::Drawing::Size(1050, 200);
			this->dgvPreview->TabIndex = 5;

			// 
			// btnGenerateIndividual
			// 
			this->btnGenerateIndividual->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(165)),
				static_cast<System::Int32>(static_cast<System::Byte>(42)), static_cast<System::Int32>(static_cast<System::Byte>(42)));
			this->btnGenerateIndividual->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnGenerateIndividual->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11, System::Drawing::FontStyle::Bold));
			this->btnGenerateIndividual->ForeColor = System::Drawing::Color::White;
			this->btnGenerateIndividual->Location = System::Drawing::Point(50, 670);
			this->btnGenerateIndividual->Name = L"btnGenerateIndividual";
			this->btnGenerateIndividual->Size = System::Drawing::Size(240, 45);
			this->btnGenerateIndividual->TabIndex = 6;
			this->btnGenerateIndividual->Text = L"Generate for Selected Student";
			this->btnGenerateIndividual->UseVisualStyleBackColor = false;
			this->btnGenerateIndividual->Click += gcnew System::EventHandler(this, &MIDForm::btnGenerateIndividual_Click);

			// 
			// btnGenerateBatch
			// 
			this->btnGenerateBatch->BackColor = System::Drawing::Color::Green;
			this->btnGenerateBatch->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnGenerateBatch->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11, System::Drawing::FontStyle::Bold));
			this->btnGenerateBatch->ForeColor = System::Drawing::Color::White;
			this->btnGenerateBatch->Location = System::Drawing::Point(310, 670);
			this->btnGenerateBatch->Name = L"btnGenerateBatch";
			this->btnGenerateBatch->Size = System::Drawing::Size(240, 45);
			this->btnGenerateBatch->TabIndex = 7;
			this->btnGenerateBatch->Text = L"Generate Batch Reports (All)";
			this->btnGenerateBatch->UseVisualStyleBackColor = false;
			this->btnGenerateBatch->Click += gcnew System::EventHandler(this, &MIDForm::btnGenerateBatch_Click);

			// 
			// btnExportPDF
			// 
			this->btnExportPDF->BackColor = System::Drawing::Color::Blue;
			this->btnExportPDF->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnExportPDF->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11, System::Drawing::FontStyle::Bold));
			this->btnExportPDF->ForeColor = System::Drawing::Color::White;
			this->btnExportPDF->Location = System::Drawing::Point(570, 670);
			this->btnExportPDF->Name = L"btnExportPDF";
			this->btnExportPDF->Size = System::Drawing::Size(200, 45);
			this->btnExportPDF->TabIndex = 8;
			this->btnExportPDF->Text = L"Export All to PDF";
			this->btnExportPDF->UseVisualStyleBackColor = false;
			this->btnExportPDF->Click += gcnew System::EventHandler(this, &MIDForm::btnExportPDF_Click);

			// 
			// lblStatus
			// 
			this->lblStatus->AutoSize = true;
			this->lblStatus->Font = (gcnew System::Drawing::Font(L"Segoe UI", 10));
			this->lblStatus->ForeColor = System::Drawing::Color::Gray;
			this->lblStatus->Location = System::Drawing::Point(50, 730);
			this->lblStatus->Name = L"lblStatus";
			this->lblStatus->Size = System::Drawing::Size(174, 19);
			this->lblStatus->TabIndex = 9;
			this->lblStatus->Text = L"Ready to generate reports";

			// 
			// progressBar
			// 
			this->progressBar->Location = System::Drawing::Point(50, 755);
			this->progressBar->Name = L"progressBar";
			this->progressBar->Size = System::Drawing::Size(1050, 20);
			this->progressBar->TabIndex = 10;
			this->progressBar->Visible = false;

			// 
			// MIDForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(1400, 800);
			this->Controls->Add(this->mainPanel);
			this->Controls->Add(this->sidebarPanel);
			this->Name = L"MIDForm";
			this->StartPosition = System::Windows::Forms::FormStartPosition::CenterScreen;
			this->Text = L"UARMS - MID Form Generator";
			this->sidebarPanel->ResumeLayout(false);
			this->sidebarPanel->PerformLayout();
			this->mainPanel->ResumeLayout(false);
			this->mainPanel->PerformLayout();
			this->topPanel->ResumeLayout(false);
			this->topPanel->PerformLayout();
			this->configPanel->ResumeLayout(false);
			this->configPanel->PerformLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->logoBox))->EndInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dgvPreview))->EndInit();
			this->ResumeLayout(false);

		}
#pragma endregion

		void SetupForm() {
			// Setup semester dropdown
			this->cmbSemester->Items->Add("Fall 2024");
			this->cmbSemester->Items->Add("Spring 2024");
			this->cmbSemester->Items->Add("Fall 2023");
			this->cmbSemester->Items->Add("Spring 2023");
			if (this->cmbSemester->Items->Count > 0) {
				this->cmbSemester->SelectedIndex = 0;
			}

			// Setup programme dropdown
			this->cmbProgramme->Items->Add("All Programmes");
			this->cmbProgramme->Items->Add("Computer Science");
			this->cmbProgramme->Items->Add("Business Administration");
			this->cmbProgramme->Items->Add("Computer Engineering");
			this->cmbProgramme->Items->Add("MIS");
			this->cmbProgramme->Items->Add("Electrical & Electronics Engineering");
			if (this->cmbProgramme->Items->Count > 0) {
				this->cmbProgramme->SelectedIndex = 0;
			}

			// Setup year dropdown
			this->cmbYear->Items->Add("All Years");
			this->cmbYear->Items->Add("Year 1");
			this->cmbYear->Items->Add("Year 2");
			this->cmbYear->Items->Add("Year 3");
			this->cmbYear->Items->Add("Year 4");
			if (this->cmbYear->Items->Count > 0) {
				this->cmbYear->SelectedIndex = 0;
			}

			// Setup DataGridView columns
			this->dgvPreview->Columns->Clear();
			this->dgvPreview->Columns->Add("StudentID", "Student ID");
			this->dgvPreview->Columns->Add("FullName", "Full Name");
			this->dgvPreview->Columns->Add("Programme", "Programme");
			this->dgvPreview->Columns->Add("Year", "Year");
			this->dgvPreview->Columns->Add("CurrentGPA", "Current GPA");
			this->dgvPreview->Columns->Add("EnrolledCourses", "Enrolled Courses");
			this->dgvPreview->Columns[0]->Width = 120;
			this->dgvPreview->Columns[1]->Width = 250;
			this->dgvPreview->Columns[2]->Width = 200;
			this->dgvPreview->Columns[3]->Width = 100;
			this->dgvPreview->Columns[4]->Width = 120;
			this->dgvPreview->Columns[5]->Width = 150;
		}

		void cmbSemester_SelectedIndexChanged(System::Object^ sender, System::EventArgs^ e) {
			LoadStudentsList();
		}

		void LoadStudentsList() {
			// Clear existing rows
			this->dgvPreview->Rows->Clear();

			// Add sample data with simple parameters
			this->dgvPreview->Rows->Add("28345678", "John Doe", "Computer Science", "Year 3", "3.85", "6");
			this->dgvPreview->Rows->Add("28345679", "Jane Smith", "Computer Science", "Year 3", "3.92", "6");
			this->dgvPreview->Rows->Add("28345680", "Bob Johnson", "Business Administration", "Year 2", "3.45", "5");
			this->dgvPreview->Rows->Add("28345681", "Alice Brown", "Computer Science", "Year 4", "3.78", "6");
			this->dgvPreview->Rows->Add("28345682", "Charlie Wilson", "MIS", "Year 3", "3.62", "5");

			this->lblStatus->Text = "Showing " + this->dgvPreview->Rows->Count + " students";
		}

		void btnGenerateIndividual_Click(System::Object^ sender, System::EventArgs^ e) {
			if (this->dgvPreview->SelectedRows->Count == 0) {
				MessageBox::Show("Please select a student first.", "No Student Selected",
					MessageBoxButtons::OK, MessageBoxIcon::Warning);
				return;
			}

			String^ studentID = this->dgvPreview->SelectedRows[0]->Cells[0]->Value->ToString();
			String^ studentName = this->dgvPreview->SelectedRows[0]->Cells[1]->Value->ToString();

			this->lblStatus->Text = "Generating MID report for " + studentName + "...";

			// TODO: Generate actual report
			// Query database for:
			// - Student info
			// - Current semester courses and grades
			// - Attendance records
			// - Faculty comments
			// Create PDF report

			MessageBox::Show("MID Report generated successfully for " + studentName + "!\n\n" +
				"Report saved to: Reports/MID_" + studentID + "_" + this->cmbSemester->Text + ".pdf",
				"Success", MessageBoxButtons::OK, MessageBoxIcon::Information);

			this->lblStatus->Text = "Report generated successfully for " + studentName;
		}

		void btnGenerateBatch_Click(System::Object^ sender, System::EventArgs^ e) {
			if (this->dgvPreview->Rows->Count == 0) {
				MessageBox::Show("No students to generate reports for.", "No Students",
					MessageBoxButtons::OK, MessageBoxIcon::Warning);
				return;
			}

			if (MessageBox::Show("Generate MID reports for all " + this->dgvPreview->Rows->Count + " students?\n\n" +
				"This may take several minutes.", "Confirm Batch Generation",
				MessageBoxButtons::YesNo, MessageBoxIcon::Question) == System::Windows::Forms::DialogResult::Yes) {

				this->progressBar->Visible = true;
				this->progressBar->Minimum = 0;
				this->progressBar->Maximum = this->dgvPreview->Rows->Count;
				this->progressBar->Value = 0;

				for (int i = 0; i < this->dgvPreview->Rows->Count; i++) {
					String^ studentName = this->dgvPreview->Rows[i]->Cells[1]->Value->ToString();
					this->lblStatus->Text = "Generating report " + (i + 1) + " of " + this->dgvPreview->Rows->Count +
						" - " + studentName + "...";

					// TODO: Generate actual report
					System::Threading::Thread::Sleep(100); // Simulate processing

					this->progressBar->Value = i + 1;
					Application::DoEvents();
				}

				this->progressBar->Visible = false;
				this->lblStatus->Text = "Successfully generated " + this->dgvPreview->Rows->Count + " reports!";

				MessageBox::Show("All MID reports generated successfully!\n\n" +
					"Reports saved to: Reports/MID_" + this->cmbSemester->Text + "/",
					"Batch Complete", MessageBoxButtons::OK, MessageBoxIcon::Information);
			}
		}

		void btnExportPDF_Click(System::Object^ sender, System::EventArgs^ e) {
			// TODO: Export all to single PDF
			MessageBox::Show("All reports will be compiled into a single PDF.\n\n" +
				"File will be saved as: Reports/MID_All_Students_" + this->cmbSemester->Text + ".pdf\n\n" +
				"Feature implementation in progress.",
				"Export PDF", MessageBoxButtons::OK, MessageBoxIcon::Information);
		}
	};
}