#pragma once

namespace ICPProject {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	public ref class GenerateTranscript : public System::Windows::Forms::Form
	{
	public:
		String^ adminName;
		String^ adminID;

		GenerateTranscript(void)
		{
			InitializeComponent();
			SetupForm();
		}

		GenerateTranscript(String^ name, String^ id)
		{
			InitializeComponent();
			adminName = name;
			adminID = id;
			SetupForm();
		}

	protected:
		~GenerateTranscript()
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
	private: System::Windows::Forms::Button^ btnManageStudents;
	private: System::Windows::Forms::Button^ btnManageFaculty;
	private: System::Windows::Forms::Button^ btnManageCourses;
	private: System::Windows::Forms::Button^ btnCourseAssignments;
	private: System::Windows::Forms::Button^ btnMIDForm;
	private: System::Windows::Forms::Button^ btnTranscript;
	private: System::Windows::Forms::Button^ btnReports;
	private: System::Windows::Forms::Button^ btnHelp;
	private: System::Windows::Forms::Button^ btnLogout;

	private: System::Windows::Forms::Label^ lblPageTitle;
	private: System::Windows::Forms::Label^ lblDescription;
	private: System::Windows::Forms::Panel^ searchPanel;
	private: System::Windows::Forms::Label^ lblSearchStudent;
	private: System::Windows::Forms::TextBox^ txtSearchStudent;
	private: System::Windows::Forms::Button^ btnSearch;
	private: System::Windows::Forms::Panel^ studentInfoPanel;
	private: System::Windows::Forms::Label^ lblStudentName;
	private: System::Windows::Forms::Label^ lblStudentID;
	private: System::Windows::Forms::Label^ lblStudentProgramme;
	private: System::Windows::Forms::Label^ lblStudentGPA;
	private: System::Windows::Forms::Label^ lblStudentCredits;
	private: System::Windows::Forms::Label^ lblTranscriptPreview;
	private: System::Windows::Forms::DataGridView^ dgvTranscript;
	private: System::Windows::Forms::Panel^ gpaPanel;
	private: System::Windows::Forms::Label^ lblCumulativeGPA;
	private: System::Windows::Forms::Label^ lblTotalCredits;



	private: System::Windows::Forms::Button^ btnGeneratePDF;
	private: System::Windows::Forms::Button^ btnPreview;
	private: System::Windows::Forms::Button^ btnPrint;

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
			this->btnPrint = (gcnew System::Windows::Forms::Button());
			this->btnGeneratePDF = (gcnew System::Windows::Forms::Button());
			this->btnPreview = (gcnew System::Windows::Forms::Button());
			this->gpaPanel = (gcnew System::Windows::Forms::Panel());
			this->lblTotalCredits = (gcnew System::Windows::Forms::Label());
			this->lblCumulativeGPA = (gcnew System::Windows::Forms::Label());
			this->dgvTranscript = (gcnew System::Windows::Forms::DataGridView());
			this->lblTranscriptPreview = (gcnew System::Windows::Forms::Label());
			this->studentInfoPanel = (gcnew System::Windows::Forms::Panel());
			this->lblStudentCredits = (gcnew System::Windows::Forms::Label());
			this->lblStudentGPA = (gcnew System::Windows::Forms::Label());
			this->lblStudentProgramme = (gcnew System::Windows::Forms::Label());
			this->lblStudentID = (gcnew System::Windows::Forms::Label());
			this->lblStudentName = (gcnew System::Windows::Forms::Label());
			this->searchPanel = (gcnew System::Windows::Forms::Panel());
			this->btnSearch = (gcnew System::Windows::Forms::Button());
			this->txtSearchStudent = (gcnew System::Windows::Forms::TextBox());
			this->lblSearchStudent = (gcnew System::Windows::Forms::Label());
			this->lblDescription = (gcnew System::Windows::Forms::Label());
			this->lblPageTitle = (gcnew System::Windows::Forms::Label());
			this->sidebarPanel->SuspendLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->logoBox))->BeginInit();
			this->mainPanel->SuspendLayout();
			this->gpaPanel->SuspendLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dgvTranscript))->BeginInit();
			this->studentInfoPanel->SuspendLayout();
			this->searchPanel->SuspendLayout();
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
			this->btnTranscript->Font = (gcnew System::Drawing::Font(L"Segoe UI", 10, System::Drawing::FontStyle::Bold));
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
			this->btnHome->Font = (gcnew System::Drawing::Font(L"Segoe UI", 10));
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
			this->mainPanel->Controls->Add(this->btnPrint);
			this->mainPanel->Controls->Add(this->btnGeneratePDF);
			this->mainPanel->Controls->Add(this->btnPreview);
			this->mainPanel->Controls->Add(this->gpaPanel);
			this->mainPanel->Controls->Add(this->dgvTranscript);
			this->mainPanel->Controls->Add(this->lblTranscriptPreview);
			this->mainPanel->Controls->Add(this->studentInfoPanel);
			this->mainPanel->Controls->Add(this->searchPanel);
			this->mainPanel->Controls->Add(this->lblDescription);
			this->mainPanel->Controls->Add(this->lblPageTitle);
			this->mainPanel->Dock = System::Windows::Forms::DockStyle::Fill;
			this->mainPanel->Location = System::Drawing::Point(333, 0);
			this->mainPanel->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->mainPanel->Name = L"mainPanel";
			this->mainPanel->Size = System::Drawing::Size(1534, 1055);
			this->mainPanel->TabIndex = 1;
			// 
			// btnPrint
			// 
			this->btnPrint->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(165)), static_cast<System::Int32>(static_cast<System::Byte>(42)),
				static_cast<System::Int32>(static_cast<System::Byte>(42)));
			this->btnPrint->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnPrint->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11, System::Drawing::FontStyle::Bold));
			this->btnPrint->ForeColor = System::Drawing::Color::White;
			this->btnPrint->Location = System::Drawing::Point(898, 939);
			this->btnPrint->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->btnPrint->Name = L"btnPrint";
			this->btnPrint->Size = System::Drawing::Size(240, 55);
			this->btnPrint->TabIndex = 13;
			this->btnPrint->Text = L"Print Transcript";
			this->btnPrint->UseVisualStyleBackColor = false;
			this->btnPrint->Visible = false;
			this->btnPrint->Click += gcnew System::EventHandler(this, &GenerateTranscript::btnPrint_Click);
			// 
			// btnGeneratePDF
			// 
			this->btnGeneratePDF->BackColor = System::Drawing::Color::Green;
			this->btnGeneratePDF->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnGeneratePDF->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11, System::Drawing::FontStyle::Bold));
			this->btnGeneratePDF->ForeColor = System::Drawing::Color::White;
			this->btnGeneratePDF->Location = System::Drawing::Point(631, 939);
			this->btnGeneratePDF->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->btnGeneratePDF->Name = L"btnGeneratePDF";
			this->btnGeneratePDF->Size = System::Drawing::Size(240, 55);
			this->btnGeneratePDF->TabIndex = 12;
			this->btnGeneratePDF->Text = L"Generate PDF";
			this->btnGeneratePDF->UseVisualStyleBackColor = false;
			this->btnGeneratePDF->Visible = false;
			this->btnGeneratePDF->Click += gcnew System::EventHandler(this, &GenerateTranscript::btnGeneratePDF_Click);
			// 
			// btnPreview
			// 
			this->btnPreview->BackColor = System::Drawing::Color::Gray;
			this->btnPreview->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnPreview->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11, System::Drawing::FontStyle::Bold));
			this->btnPreview->ForeColor = System::Drawing::Color::White;
			this->btnPreview->Location = System::Drawing::Point(365, 939);
			this->btnPreview->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->btnPreview->Name = L"btnPreview";
			this->btnPreview->Size = System::Drawing::Size(240, 55);
			this->btnPreview->TabIndex = 11;
			this->btnPreview->Text = L"Preview Transcript";
			this->btnPreview->UseVisualStyleBackColor = false;
			this->btnPreview->Visible = false;
			this->btnPreview->Click += gcnew System::EventHandler(this, &GenerateTranscript::btnPreview_Click);
			// 
			// gpaPanel
			// 
			this->gpaPanel->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(245)), static_cast<System::Int32>(static_cast<System::Byte>(245)),
				static_cast<System::Int32>(static_cast<System::Byte>(245)));
			this->gpaPanel->Controls->Add(this->lblTotalCredits);
			this->gpaPanel->Controls->Add(this->lblCumulativeGPA);
			this->gpaPanel->Location = System::Drawing::Point(67, 837);
			this->gpaPanel->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->gpaPanel->Name = L"gpaPanel";
			this->gpaPanel->Size = System::Drawing::Size(1400, 74);
			this->gpaPanel->TabIndex = 7;
			this->gpaPanel->Visible = false;
			// 
			// lblTotalCredits
			// 
			this->lblTotalCredits->AutoSize = true;
			this->lblTotalCredits->Font = (gcnew System::Drawing::Font(L"Segoe UI", 14, System::Drawing::FontStyle::Bold));
			this->lblTotalCredits->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(165)), static_cast<System::Int32>(static_cast<System::Byte>(42)),
				static_cast<System::Int32>(static_cast<System::Byte>(42)));
			this->lblTotalCredits->Location = System::Drawing::Point(867, 22);
			this->lblTotalCredits->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->lblTotalCredits->Name = L"lblTotalCredits";
			this->lblTotalCredits->Size = System::Drawing::Size(476, 32);
			this->lblTotalCredits->TabIndex = 1;
			this->lblTotalCredits->Text = L"Total Credits Earned: 120 / 120 Required";
			// 
			// lblCumulativeGPA
			// 
			this->lblCumulativeGPA->AutoSize = true;
			this->lblCumulativeGPA->Font = (gcnew System::Drawing::Font(L"Segoe UI", 16, System::Drawing::FontStyle::Bold));
			this->lblCumulativeGPA->ForeColor = System::Drawing::Color::Green;
			this->lblCumulativeGPA->Location = System::Drawing::Point(27, 18);
			this->lblCumulativeGPA->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->lblCumulativeGPA->Name = L"lblCumulativeGPA";
			this->lblCumulativeGPA->Size = System::Drawing::Size(357, 37);
			this->lblCumulativeGPA->TabIndex = 0;
			this->lblCumulativeGPA->Text = L"Cumulative GPA: 3.85 / 4.0";
			// 
			// dgvTranscript
			// 
			this->dgvTranscript->AllowUserToAddRows = false;
			this->dgvTranscript->AllowUserToDeleteRows = false;
			this->dgvTranscript->BackgroundColor = System::Drawing::Color::White;
			this->dgvTranscript->BorderStyle = System::Windows::Forms::BorderStyle::None;
			this->dgvTranscript->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
			this->dgvTranscript->Location = System::Drawing::Point(67, 554);
			this->dgvTranscript->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->dgvTranscript->Name = L"dgvTranscript";
			this->dgvTranscript->ReadOnly = true;
			this->dgvTranscript->RowHeadersVisible = false;
			this->dgvTranscript->RowHeadersWidth = 51;
			this->dgvTranscript->SelectionMode = System::Windows::Forms::DataGridViewSelectionMode::FullRowSelect;
			this->dgvTranscript->Size = System::Drawing::Size(1400, 271);
			this->dgvTranscript->TabIndex = 6;
			this->dgvTranscript->Visible = false;
			// 
			// lblTranscriptPreview
			// 
			this->lblTranscriptPreview->AutoSize = true;
			this->lblTranscriptPreview->Font = (gcnew System::Drawing::Font(L"Segoe UI", 16, System::Drawing::FontStyle::Bold));
			this->lblTranscriptPreview->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(165)),
				static_cast<System::Int32>(static_cast<System::Byte>(42)), static_cast<System::Int32>(static_cast<System::Byte>(42)));
			this->lblTranscriptPreview->Location = System::Drawing::Point(67, 505);
			this->lblTranscriptPreview->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->lblTranscriptPreview->Name = L"lblTranscriptPreview";
			this->lblTranscriptPreview->Size = System::Drawing::Size(239, 37);
			this->lblTranscriptPreview->TabIndex = 5;
			this->lblTranscriptPreview->Text = L"Academic Record";
			this->lblTranscriptPreview->Visible = false;
			// 
			// studentInfoPanel
			// 
			this->studentInfoPanel->BackColor = System::Drawing::Color::White;
			this->studentInfoPanel->Controls->Add(this->lblStudentCredits);
			this->studentInfoPanel->Controls->Add(this->lblStudentGPA);
			this->studentInfoPanel->Controls->Add(this->lblStudentProgramme);
			this->studentInfoPanel->Controls->Add(this->lblStudentID);
			this->studentInfoPanel->Controls->Add(this->lblStudentName);
			this->studentInfoPanel->Location = System::Drawing::Point(67, 357);
			this->studentInfoPanel->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->studentInfoPanel->Name = L"studentInfoPanel";
			this->studentInfoPanel->Size = System::Drawing::Size(1400, 123);
			this->studentInfoPanel->TabIndex = 4;
			this->studentInfoPanel->Visible = false;
			// 
			// lblStudentCredits
			// 
			this->lblStudentCredits->Font = (gcnew System::Drawing::Font(L"Segoe UI", 14, System::Drawing::FontStyle::Bold));
			this->lblStudentCredits->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(165)),
				static_cast<System::Int32>(static_cast<System::Byte>(42)), static_cast<System::Int32>(static_cast<System::Byte>(42)));
			this->lblStudentCredits->Location = System::Drawing::Point(1227, 25);
			this->lblStudentCredits->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->lblStudentCredits->Name = L"lblStudentCredits";
			this->lblStudentCredits->Size = System::Drawing::Size(147, 74);
			this->lblStudentCredits->TabIndex = 4;
			this->lblStudentCredits->Text = L"Total Credits:\r\n120";
			this->lblStudentCredits->TextAlign = System::Drawing::ContentAlignment::MiddleCenter;
			// 
			// lblStudentGPA
			// 
			this->lblStudentGPA->Font = (gcnew System::Drawing::Font(L"Segoe UI", 16, System::Drawing::FontStyle::Bold));
			this->lblStudentGPA->ForeColor = System::Drawing::Color::Green;
			this->lblStudentGPA->Location = System::Drawing::Point(1000, 25);
			this->lblStudentGPA->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->lblStudentGPA->Name = L"lblStudentGPA";
			this->lblStudentGPA->Size = System::Drawing::Size(200, 74);
			this->lblStudentGPA->TabIndex = 3;
			this->lblStudentGPA->Text = L"Cumulative GPA:\r\n3.85";
			this->lblStudentGPA->TextAlign = System::Drawing::ContentAlignment::MiddleCenter;
			// 
			// lblStudentProgramme
			// 
			this->lblStudentProgramme->AutoSize = true;
			this->lblStudentProgramme->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11));
			this->lblStudentProgramme->Location = System::Drawing::Point(27, 86);
			this->lblStudentProgramme->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->lblStudentProgramme->Name = L"lblStudentProgramme";
			this->lblStudentProgramme->Size = System::Drawing::Size(464, 25);
			this->lblStudentProgramme->TabIndex = 2;
			this->lblStudentProgramme->Text = L"Programme: Bachelor of Science in Computer Science";
			// 
			// lblStudentID
			// 
			this->lblStudentID->AutoSize = true;
			this->lblStudentID->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11));
			this->lblStudentID->Location = System::Drawing::Point(27, 55);
			this->lblStudentID->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->lblStudentID->Name = L"lblStudentID";
			this->lblStudentID->Size = System::Drawing::Size(188, 25);
			this->lblStudentID->TabIndex = 1;
			this->lblStudentID->Text = L"Student ID: 28345678";
			// 
			// lblStudentName
			// 
			this->lblStudentName->AutoSize = true;
			this->lblStudentName->Font = (gcnew System::Drawing::Font(L"Segoe UI", 14, System::Drawing::FontStyle::Bold));
			this->lblStudentName->Location = System::Drawing::Point(27, 18);
			this->lblStudentName->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->lblStudentName->Name = L"lblStudentName";
			this->lblStudentName->Size = System::Drawing::Size(203, 32);
			this->lblStudentName->TabIndex = 0;
			this->lblStudentName->Text = L"Name: John Doe";
			// 
			// searchPanel
			// 
			this->searchPanel->BackColor = System::Drawing::Color::White;
			this->searchPanel->Controls->Add(this->btnSearch);
			this->searchPanel->Controls->Add(this->txtSearchStudent);
			this->searchPanel->Controls->Add(this->lblSearchStudent);
			this->searchPanel->Location = System::Drawing::Point(67, 222);
			this->searchPanel->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->searchPanel->Name = L"searchPanel";
			this->searchPanel->Size = System::Drawing::Size(1400, 111);
			this->searchPanel->TabIndex = 3;
			// 
			// btnSearch
			// 
			this->btnSearch->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(165)), static_cast<System::Int32>(static_cast<System::Byte>(42)),
				static_cast<System::Int32>(static_cast<System::Byte>(42)));
			this->btnSearch->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnSearch->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11, System::Drawing::FontStyle::Bold));
			this->btnSearch->ForeColor = System::Drawing::Color::White;
			this->btnSearch->Location = System::Drawing::Point(960, 31);
			this->btnSearch->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->btnSearch->Name = L"btnSearch";
			this->btnSearch->Size = System::Drawing::Size(160, 43);
			this->btnSearch->TabIndex = 2;
			this->btnSearch->Text = L"Search";
			this->btnSearch->UseVisualStyleBackColor = false;
			this->btnSearch->Click += gcnew System::EventHandler(this, &GenerateTranscript::btnSearch_Click);
			// 
			// txtSearchStudent
			// 
			this->txtSearchStudent->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11));
			this->txtSearchStudent->Location = System::Drawing::Point(400, 34);
			this->txtSearchStudent->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->txtSearchStudent->Name = L"txtSearchStudent";
			this->txtSearchStudent->Size = System::Drawing::Size(532, 32);
			this->txtSearchStudent->TabIndex = 1;
			// 
			// lblSearchStudent
			// 
			this->lblSearchStudent->AutoSize = true;
			this->lblSearchStudent->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12, System::Drawing::FontStyle::Bold));
			this->lblSearchStudent->Location = System::Drawing::Point(40, 37);
			this->lblSearchStudent->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->lblSearchStudent->Name = L"lblSearchStudent";
			this->lblSearchStudent->Size = System::Drawing::Size(187, 28);
			this->lblSearchStudent->TabIndex = 0;
			this->lblSearchStudent->Text = L"Search Student ID:";
			// 
			// lblDescription
			// 
			this->lblDescription->Font = (gcnew System::Drawing::Font(L"Segoe UI", 10));
			this->lblDescription->ForeColor = System::Drawing::Color::Gray;
			this->lblDescription->Location = System::Drawing::Point(67, 166);
			this->lblDescription->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->lblDescription->Name = L"lblDescription";
			this->lblDescription->Size = System::Drawing::Size(1200, 31);
			this->lblDescription->TabIndex = 2;
			this->lblDescription->Text = L"Generate official academic transcripts with complete course history, grades, and "
				L"GPA calculations.";
			// 
			// lblPageTitle
			// 
			this->lblPageTitle->AutoSize = true;
			this->lblPageTitle->Font = (gcnew System::Drawing::Font(L"Segoe UI", 24, System::Drawing::FontStyle::Bold));
			this->lblPageTitle->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(165)), static_cast<System::Int32>(static_cast<System::Byte>(42)),
				static_cast<System::Int32>(static_cast<System::Byte>(42)));
			this->lblPageTitle->Location = System::Drawing::Point(67, 111);
			this->lblPageTitle->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->lblPageTitle->Name = L"lblPageTitle";
			this->lblPageTitle->Size = System::Drawing::Size(538, 54);
			this->lblPageTitle->TabIndex = 1;
			this->lblPageTitle->Text = L"Generate Official Transcript";
			// 
			// GenerateTranscript
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(1867, 1055);
			this->Controls->Add(this->mainPanel);
			this->Controls->Add(this->sidebarPanel);
			this->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->Name = L"GenerateTranscript";
			this->StartPosition = System::Windows::Forms::FormStartPosition::CenterScreen;
			this->Text = L"UARMS - Generate Transcript";
			this->sidebarPanel->ResumeLayout(false);
			this->sidebarPanel->PerformLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->logoBox))->EndInit();
			this->mainPanel->ResumeLayout(false);
			this->mainPanel->PerformLayout();
			this->gpaPanel->ResumeLayout(false);
			this->gpaPanel->PerformLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dgvTranscript))->EndInit();
			this->studentInfoPanel->ResumeLayout(false);
			this->studentInfoPanel->PerformLayout();
			this->searchPanel->ResumeLayout(false);
			this->searchPanel->PerformLayout();
			this->ResumeLayout(false);

		}
#pragma endregion

		void SetupForm() {
			// Setup DataGridView columns
			this->dgvTranscript->Columns->Clear();
			this->dgvTranscript->Columns->Add("Semester", "Semester");
			this->dgvTranscript->Columns->Add("CourseCode", "Course Code");
			this->dgvTranscript->Columns->Add("CourseName", "Course Name");
			this->dgvTranscript->Columns->Add("Credits", "Credits");
			this->dgvTranscript->Columns->Add("Grade", "Grade");
			this->dgvTranscript->Columns->Add("Points", "Points");
			this->dgvTranscript->Columns->Add("SemesterGPA", "Semester GPA");
			this->dgvTranscript->Columns[0]->Width = 120;
			this->dgvTranscript->Columns[1]->Width = 120;
			this->dgvTranscript->Columns[2]->Width = 350;
			this->dgvTranscript->Columns[3]->Width = 80;
			this->dgvTranscript->Columns[4]->Width = 80;
			this->dgvTranscript->Columns[5]->Width = 80;
			this->dgvTranscript->Columns[6]->Width = 120;
		}

		void btnSearch_Click(System::Object^ sender, System::EventArgs^ e) {
			if (String::IsNullOrWhiteSpace(this->txtSearchStudent->Text)) {
				MessageBox::Show("Please enter a student ID or name to search.", "No Input",
					MessageBoxButtons::OK, MessageBoxIcon::Warning);
				return;
			}

			LoadStudentTranscript(this->txtSearchStudent->Text);
		}

		void LoadStudentTranscript(String^ searchText) {
			// Make all panels visible
			this->studentInfoPanel->Visible = true;
			this->lblTranscriptPreview->Visible = true;
			this->dgvTranscript->Visible = true;
			this->gpaPanel->Visible = true;
			this->chkOfficial->Visible = true;
			this->chkIncludeSeal->Visible = true;
			this->chkIncludeSignature->Visible = true;
			this->btnPreview->Visible = true;
			this->btnGeneratePDF->Visible = true;
			this->btnPrint->Visible = true;

			// Load student info
			this->lblStudentName->Text = L"Name: John Doe";
			this->lblStudentID->Text = L"Student ID: 28345678";
			this->lblStudentProgramme->Text = L"Programme: Bachelor of Science in Computer Science";
			this->lblStudentGPA->Text = L"Cumulative GPA:\n3.85";
			this->lblStudentCredits->Text = L"Total Credits:\n120";

			// Clear and load transcript data
			this->dgvTranscript->Rows->Clear();

			// Fall 2021 (Year 1)
			this->dgvTranscript->Rows->Add("Fall 2021", "CS101", "Introduction to Programming", "3", "A", "4.0", "4.0");
			this->dgvTranscript->Rows->Add("Fall 2021", "MATH101", "Calculus I", "4", "A-", "3.7", "");
			this->dgvTranscript->Rows->Add("Fall 2021", "ENG101", "Academic Writing", "3", "B+", "3.3", "");

			// Spring 2022
			this->dgvTranscript->Rows->Add("Spring 2022", "CS201", "Data Structures", "4", "A", "4.0", "3.85");
			this->dgvTranscript->Rows->Add("Spring 2022", "MATH201", "Discrete Mathematics", "3", "A-", "3.7", "");

			// Fall 2022 (Year 2)
			this->dgvTranscript->Rows->Add("Fall 2022", "CS221", "Algorithms", "4", "A", "4.0", "3.90");
			this->dgvTranscript->Rows->Add("Fall 2022", "CS241", "Database Systems", "3", "A-", "3.7", "");

			// Color code grades
			for (int i = 0; i < this->dgvTranscript->Rows->Count; i++) {
				Object^ gradeValue = this->dgvTranscript->Rows[i]->Cells[4]->Value;
				if (gradeValue != nullptr) {
					String^ grade = gradeValue->ToString();
					if (grade->StartsWith("A")) {
						this->dgvTranscript->Rows[i]->Cells[4]->Style->ForeColor = System::Drawing::Color::Green;
						this->dgvTranscript->Rows[i]->Cells[4]->Style->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11, System::Drawing::FontStyle::Bold));
					}
					else if (grade->StartsWith("B")) {
						this->dgvTranscript->Rows[i]->Cells[4]->Style->ForeColor = System::Drawing::Color::Blue;
						this->dgvTranscript->Rows[i]->Cells[4]->Style->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11, System::Drawing::FontStyle::Bold));
					}
				}
			}
		}

		void btnPreview_Click(System::Object^ sender, System::EventArgs^ e) {
			MessageBox::Show("Transcript preview will open in a new window.\n\n" +
				"Preview shows the complete formatted transcript as it will appear in the PDF.",
				"Preview", MessageBoxButtons::OK, MessageBoxIcon::Information);
		}

		void btnGeneratePDF_Click(System::Object^ sender, System::EventArgs^ e) {
			String^ studentID = this->lblStudentID->Text->Replace("Student ID: ", "");
			String^ studentName = this->lblStudentName->Text->Replace("Name: ", "");

			String^ transcriptType = this->chkOfficial->Checked ? "Official" : "Unofficial";

			array<String^>^ gpaLines = this->lblStudentGPA->Text->Split('\n');
			array<String^>^ creditLines = this->lblStudentCredits->Text->Split('\n');

			MessageBox::Show("Generating " + transcriptType + " Transcript...\n\n" +
				"Student: " + studentName + " (" + studentID + ")\n" +
				"Total Credits: " + creditLines[1] + "\n" +
				"Cumulative GPA: " + gpaLines[1] + "\n\n" +
				"File will be saved as:\nTranscripts/" + transcriptType + "_Transcript_" + studentID + ".pdf",
				"Success", MessageBoxButtons::OK, MessageBoxIcon::Information);
		}

		void btnPrint_Click(System::Object^ sender, System::EventArgs^ e) {
			MessageBox::Show("Transcript will be sent to the default printer.\n\n" +
				"Please ensure the printer is loaded with official transcript paper.",
				"Print", MessageBoxButtons::OK, MessageBoxIcon::Information);
		}
	};
}