#pragma once

namespace ICPProject {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	public ref class GradeEntry : public System::Windows::Forms::Form
	{
	public:
		String^ facultyName;
		String^ facultyID;

		GradeEntry(void)
		{
			InitializeComponent();
			SetupForm();
		}

		GradeEntry(String^ name, String^ id)
		{
			InitializeComponent();
			facultyName = name;
			facultyID = id;
			SetupForm();
		}

	protected:
		~GradeEntry()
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

	private: System::Windows::Forms::Label^ lblPageTitle;
	private: System::Windows::Forms::Label^ lblSelectCourse;
	private: System::Windows::Forms::ComboBox^ cmbCourse;
	private: System::Windows::Forms::DataGridView^ dgvGrades;
	private: System::Windows::Forms::Button^ btnCalculateGrades;
	private: System::Windows::Forms::Button^ btnSaveDraft;
	private: System::Windows::Forms::Button^ btnSubmitGrades;
	private: System::Windows::Forms::Label^ lblGradingScheme;
	private: System::Windows::Forms::Panel^ gradeSchemePanel;
	private: System::Windows::Forms::Label^ lblInstructions;

	private:
		System::ComponentModel::Container^ components;
		bool gradesSubmitted = false;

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
			this->btnSubmitGrades = (gcnew System::Windows::Forms::Button());
			this->btnSaveDraft = (gcnew System::Windows::Forms::Button());
			this->btnCalculateGrades = (gcnew System::Windows::Forms::Button());
			this->dgvGrades = (gcnew System::Windows::Forms::DataGridView());
			this->lblInstructions = (gcnew System::Windows::Forms::Label());
			this->gradeSchemePanel = (gcnew System::Windows::Forms::Panel());
			this->lblGradingScheme = (gcnew System::Windows::Forms::Label());
			this->cmbCourse = (gcnew System::Windows::Forms::ComboBox());
			this->lblSelectCourse = (gcnew System::Windows::Forms::Label());
			this->lblPageTitle = (gcnew System::Windows::Forms::Label());
			this->sidebarPanel->SuspendLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->logoBox))->BeginInit();
			this->mainPanel->SuspendLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dgvGrades))->BeginInit();
			this->gradeSchemePanel->SuspendLayout();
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
			this->btnGradeEntry->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12, System::Drawing::FontStyle::Bold));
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
			this->btnHome->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12));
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
			this->mainPanel->Controls->Add(this->btnSubmitGrades);
			this->mainPanel->Controls->Add(this->btnSaveDraft);
			this->mainPanel->Controls->Add(this->btnCalculateGrades);
			this->mainPanel->Controls->Add(this->dgvGrades);
			this->mainPanel->Controls->Add(this->lblInstructions);
			this->mainPanel->Controls->Add(this->gradeSchemePanel);
			this->mainPanel->Controls->Add(this->cmbCourse);
			this->mainPanel->Controls->Add(this->lblSelectCourse);
			this->mainPanel->Controls->Add(this->lblPageTitle);
			this->mainPanel->Dock = System::Windows::Forms::DockStyle::Fill;
			this->mainPanel->Location = System::Drawing::Point(333, 0);
			this->mainPanel->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->mainPanel->Name = L"mainPanel";
			this->mainPanel->Size = System::Drawing::Size(1534, 985);
			this->mainPanel->TabIndex = 1;
			// 
			// btnSubmitGrades
			// 
			this->btnSubmitGrades->BackColor = System::Drawing::Color::Green;
			this->btnSubmitGrades->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnSubmitGrades->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11, System::Drawing::FontStyle::Bold));
			this->btnSubmitGrades->ForeColor = System::Drawing::Color::White;
			this->btnSubmitGrades->Location = System::Drawing::Point(560, 812);
			this->btnSubmitGrades->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->btnSubmitGrades->Name = L"btnSubmitGrades";
			this->btnSubmitGrades->Size = System::Drawing::Size(267, 49);
			this->btnSubmitGrades->TabIndex = 9;
			this->btnSubmitGrades->Text = L"Submit Grades (Final)";
			this->btnSubmitGrades->UseVisualStyleBackColor = false;
			this->btnSubmitGrades->Click += gcnew System::EventHandler(this, &GradeEntry::btnSubmitGrades_Click);
			// 
			// btnSaveDraft
			// 
			this->btnSaveDraft->BackColor = System::Drawing::Color::Gray;
			this->btnSaveDraft->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnSaveDraft->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11, System::Drawing::FontStyle::Bold));
			this->btnSaveDraft->ForeColor = System::Drawing::Color::White;
			this->btnSaveDraft->Location = System::Drawing::Point(333, 812);
			this->btnSaveDraft->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->btnSaveDraft->Name = L"btnSaveDraft";
			this->btnSaveDraft->Size = System::Drawing::Size(200, 49);
			this->btnSaveDraft->TabIndex = 8;
			this->btnSaveDraft->Text = L"Save Draft";
			this->btnSaveDraft->UseVisualStyleBackColor = false;
			this->btnSaveDraft->Click += gcnew System::EventHandler(this, &GradeEntry::btnSaveDraft_Click);
			// 
			// btnCalculateGrades
			// 
			this->btnCalculateGrades->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(165)),
				static_cast<System::Int32>(static_cast<System::Byte>(42)), static_cast<System::Int32>(static_cast<System::Byte>(42)));
			this->btnCalculateGrades->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnCalculateGrades->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11, System::Drawing::FontStyle::Bold));
			this->btnCalculateGrades->ForeColor = System::Drawing::Color::White;
			this->btnCalculateGrades->Location = System::Drawing::Point(67, 812);
			this->btnCalculateGrades->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->btnCalculateGrades->Name = L"btnCalculateGrades";
			this->btnCalculateGrades->Size = System::Drawing::Size(240, 49);
			this->btnCalculateGrades->TabIndex = 7;
			this->btnCalculateGrades->Text = L"Calculate Grades";
			this->btnCalculateGrades->UseVisualStyleBackColor = false;
			this->btnCalculateGrades->Click += gcnew System::EventHandler(this, &GradeEntry::btnCalculateGrades_Click);
			// 
			// dgvGrades
			// 
			this->dgvGrades->AllowUserToAddRows = false;
			this->dgvGrades->AllowUserToDeleteRows = false;
			this->dgvGrades->BackgroundColor = System::Drawing::Color::White;
			this->dgvGrades->BorderStyle = System::Windows::Forms::BorderStyle::None;
			this->dgvGrades->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
			this->dgvGrades->Location = System::Drawing::Point(67, 295);
			this->dgvGrades->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->dgvGrades->Name = L"dgvGrades";
			this->dgvGrades->RowHeadersVisible = false;
			this->dgvGrades->RowHeadersWidth = 51;
			this->dgvGrades->SelectionMode = System::Windows::Forms::DataGridViewSelectionMode::FullRowSelect;
			this->dgvGrades->Size = System::Drawing::Size(1400, 492);
			this->dgvGrades->TabIndex = 6;
			this->dgvGrades->CellEndEdit += gcnew System::Windows::Forms::DataGridViewCellEventHandler(this, &GradeEntry::dgvGrades_CellEndEdit);
			// 
			// lblInstructions
			// 
			this->lblInstructions->Font = (gcnew System::Drawing::Font(L"Segoe UI", 10));
			this->lblInstructions->ForeColor = System::Drawing::Color::Gray;
			this->lblInstructions->Location = System::Drawing::Point(67, 234);
			this->lblInstructions->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->lblInstructions->Name = L"lblInstructions";
			this->lblInstructions->Size = System::Drawing::Size(1200, 49);
			this->lblInstructions->TabIndex = 5;
			this->lblInstructions->Text = L"Enter grades for each assessment component. Total will be calculated automaticall"
				L"y. Click \'Calculate Grades\' to compute letter grades.";
			// 
			// gradeSchemePanel
			// 
			this->gradeSchemePanel->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(255)),
				static_cast<System::Int32>(static_cast<System::Byte>(250)), static_cast<System::Int32>(static_cast<System::Byte>(205)));
			this->gradeSchemePanel->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->gradeSchemePanel->Controls->Add(this->lblGradingScheme);
			this->gradeSchemePanel->Location = System::Drawing::Point(738, 67);
			this->gradeSchemePanel->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->gradeSchemePanel->Name = L"gradeSchemePanel";
			this->gradeSchemePanel->Size = System::Drawing::Size(599, 98);
			this->gradeSchemePanel->TabIndex = 4;
			// 
			// lblGradingScheme
			// 
			this->lblGradingScheme->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9));
			this->lblGradingScheme->Location = System::Drawing::Point(4, 12);
			this->lblGradingScheme->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->lblGradingScheme->Name = L"lblGradingScheme";
			this->lblGradingScheme->Size = System::Drawing::Size(573, 74);
			this->lblGradingScheme->TabIndex = 0;
			this->lblGradingScheme->Text = L"Grading Scheme:\r\nA (90-100) | B (80-89) | C (70-79) | D (60-69) | F (<60)\r\nAssign"
				L"ment 1: 20% | Assignment 2: 20% | Midterm: 25% | Final: 35%";
			// 
			// cmbCourse
			// 
			this->cmbCourse->DropDownStyle = System::Windows::Forms::ComboBoxStyle::DropDownList;
			this->cmbCourse->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11));
			this->cmbCourse->FormattingEnabled = true;
			this->cmbCourse->Location = System::Drawing::Point(233, 185);
			this->cmbCourse->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->cmbCourse->Name = L"cmbCourse";
			this->cmbCourse->Size = System::Drawing::Size(532, 33);
			this->cmbCourse->TabIndex = 3;
			this->cmbCourse->SelectedIndexChanged += gcnew System::EventHandler(this, &GradeEntry::cmbCourse_SelectedIndexChanged);
			// 
			// lblSelectCourse
			// 
			this->lblSelectCourse->AutoSize = true;
			this->lblSelectCourse->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12));
			this->lblSelectCourse->Location = System::Drawing::Point(67, 185);
			this->lblSelectCourse->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->lblSelectCourse->Name = L"lblSelectCourse";
			this->lblSelectCourse->Size = System::Drawing::Size(133, 28);
			this->lblSelectCourse->TabIndex = 2;
			this->lblSelectCourse->Text = L"Select Course:";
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
			this->lblPageTitle->Size = System::Drawing::Size(248, 54);
			this->lblPageTitle->TabIndex = 1;
			this->lblPageTitle->Text = L"Grade Entry";
			// 
			// GradeEntry
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(1867, 985);
			this->Controls->Add(this->mainPanel);
			this->Controls->Add(this->sidebarPanel);
			this->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->Name = L"GradeEntry";
			this->StartPosition = System::Windows::Forms::FormStartPosition::CenterScreen;
			this->Text = L"UARMS - Grade Entry";
			this->sidebarPanel->ResumeLayout(false);
			this->sidebarPanel->PerformLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->logoBox))->EndInit();
			this->mainPanel->ResumeLayout(false);
			this->mainPanel->PerformLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dgvGrades))->EndInit();
			this->gradeSchemePanel->ResumeLayout(false);
			this->ResumeLayout(false);

		}
#pragma endregion

		void SetupForm() {
			// Setup course dropdown
			this->cmbCourse->Items->Add("CS330 - Computer Architecture");
			this->cmbCourse->Items->Add("CS313 - Intermediate Programming");
			this->cmbCourse->Items->Add("CS451 - Machine Learning");
			this->cmbCourse->Items->Add("CS459 - Natural Language Processing");

			// Setup DataGridView columns
			this->dgvGrades->Columns->Clear();
			this->dgvGrades->Columns->Add("StudentID", "Student ID");
			this->dgvGrades->Columns->Add("StudentName", "Student Name");
			this->dgvGrades->Columns->Add("Assignment1", "Assignment 1\n(20%)");
			this->dgvGrades->Columns->Add("Assignment2", "Assignment 2\n(20%)");
			this->dgvGrades->Columns->Add("Midterm", "Midterm\n(25%)");
			this->dgvGrades->Columns->Add("FinalExam", "Final Exam\n(35%)");
			this->dgvGrades->Columns->Add("Total", "Total");
			this->dgvGrades->Columns->Add("LetterGrade", "Letter Grade");

			this->dgvGrades->Columns[0]->Width = 100;
			this->dgvGrades->Columns[0]->ReadOnly = true;
			this->dgvGrades->Columns[1]->Width = 200;
			this->dgvGrades->Columns[1]->ReadOnly = true;
			this->dgvGrades->Columns[2]->Width = 100;
			this->dgvGrades->Columns[3]->Width = 100;
			this->dgvGrades->Columns[4]->Width = 100;
			this->dgvGrades->Columns[5]->Width = 100;
			this->dgvGrades->Columns[6]->Width = 80;
			this->dgvGrades->Columns[6]->ReadOnly = true;
			this->dgvGrades->Columns[6]->DefaultCellStyle->BackColor = System::Drawing::Color::LightGray;
			this->dgvGrades->Columns[7]->Width = 120;
			this->dgvGrades->Columns[7]->ReadOnly = true;
			this->dgvGrades->Columns[7]->DefaultCellStyle->BackColor = System::Drawing::Color::LightGray;
			this->dgvGrades->Columns[7]->DefaultCellStyle->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11, System::Drawing::FontStyle::Bold));
		}

		void cmbCourse_SelectedIndexChanged(System::Object^ sender, System::EventArgs^ e) {
			LoadStudentsForCourse();
		}

		void LoadStudentsForCourse() {
			// Clear existing rows
			this->dgvGrades->Rows->Clear();

			// Add sample data with simple parameters
			this->dgvGrades->Rows->Add("28345678", "John Doe", "85", "88", "82", "90", "", "");
			this->dgvGrades->Rows->Add("28345679", "Jane Smith", "92", "89", "95", "93", "", "");
			this->dgvGrades->Rows->Add("28345680", "Bob Johnson", "78", "82", "75", "80", "", "");
			this->dgvGrades->Rows->Add("28345681", "Alice Brown", "95", "97", "92", "96", "", "");
			this->dgvGrades->Rows->Add("28345682", "Charlie Wilson", "88", "85", "87", "89", "", "");

			// Calculate grades for existing data
			CalculateAllGrades();
		}

		void dgvGrades_CellEndEdit(System::Object^ sender, System::Windows::Forms::DataGridViewCellEventArgs^ e) {
			// Validate numeric input
			if (e->ColumnIndex >= 2 && e->ColumnIndex <= 5) {
				Object^ cellValue = this->dgvGrades->Rows[e->RowIndex]->Cells[e->ColumnIndex]->Value;
				if (cellValue != nullptr) {
					String^ value = cellValue->ToString();
					double numValue;

					if (!String::IsNullOrWhiteSpace(value) && Double::TryParse(value, numValue)) {
						if (numValue < 0 || numValue > 100) {
							MessageBox::Show("Grade must be between 0 and 100!", "Invalid Grade",
								MessageBoxButtons::OK, MessageBoxIcon::Warning);
							this->dgvGrades->Rows[e->RowIndex]->Cells[e->ColumnIndex]->Value = "0";
						}
					}
				}
			}
		}

		void btnCalculateGrades_Click(System::Object^ sender, System::EventArgs^ e) {
			CalculateAllGrades();
			MessageBox::Show("Grades calculated successfully!", "Success",
				MessageBoxButtons::OK, MessageBoxIcon::Information);
		}

		void CalculateAllGrades() {
			for (int i = 0; i < this->dgvGrades->Rows->Count; i++) {
				double assign1 = 0, assign2 = 0, midterm = 0, final = 0;

				// Parse grades safely
				Object^ val2 = this->dgvGrades->Rows[i]->Cells[2]->Value;
				Object^ val3 = this->dgvGrades->Rows[i]->Cells[3]->Value;
				Object^ val4 = this->dgvGrades->Rows[i]->Cells[4]->Value;
				Object^ val5 = this->dgvGrades->Rows[i]->Cells[5]->Value;

				if (val2 != nullptr && !String::IsNullOrWhiteSpace(val2->ToString()))
					Double::TryParse(val2->ToString(), assign1);
				if (val3 != nullptr && !String::IsNullOrWhiteSpace(val3->ToString()))
					Double::TryParse(val3->ToString(), assign2);
				if (val4 != nullptr && !String::IsNullOrWhiteSpace(val4->ToString()))
					Double::TryParse(val4->ToString(), midterm);
				if (val5 != nullptr && !String::IsNullOrWhiteSpace(val5->ToString()))
					Double::TryParse(val5->ToString(), final);

				// Calculate weighted total
				double total = (assign1 * 0.20) + (assign2 * 0.20) + (midterm * 0.25) + (final * 0.35);
				this->dgvGrades->Rows[i]->Cells[6]->Value = total.ToString("F2");

				// Determine letter grade
				String^ letterGrade;
				System::Drawing::Color gradeColor;

				if (total >= 90) {
					letterGrade = "A";
					gradeColor = System::Drawing::Color::Green;
				}
				else if (total >= 80) {
					letterGrade = "B";
					gradeColor = System::Drawing::Color::Blue;
				}
				else if (total >= 70) {
					letterGrade = "C";
					gradeColor = System::Drawing::Color::Orange;
				}
				else if (total >= 60) {
					letterGrade = "D";
					gradeColor = System::Drawing::Color::OrangeRed;
				}
				else {
					letterGrade = "F";
					gradeColor = System::Drawing::Color::Red;
				}

				this->dgvGrades->Rows[i]->Cells[7]->Value = letterGrade;
				this->dgvGrades->Rows[i]->Cells[7]->Style->ForeColor = gradeColor;
			}
		}

		void btnSaveDraft_Click(System::Object^ sender, System::EventArgs^ e) {
			// TODO: Save to database without finalizing
			MessageBox::Show("Draft saved successfully! You can continue editing later.", "Draft Saved",
				MessageBoxButtons::OK, MessageBoxIcon::Information);
		}

		void btnSubmitGrades_Click(System::Object^ sender, System::EventArgs^ e) {
			if (this->cmbCourse->SelectedIndex == -1) {
				MessageBox::Show("Please select a course first.", "No Course Selected",
					MessageBoxButtons::OK, MessageBoxIcon::Warning);
				return;
			}

			// Validate all grades are entered
			bool allGradesEntered = true;
			for (int i = 0; i < this->dgvGrades->Rows->Count; i++) {
				for (int j = 2; j <= 5; j++) {
					Object^ cellValue = this->dgvGrades->Rows[i]->Cells[j]->Value;
					if (cellValue == nullptr || String::IsNullOrWhiteSpace(cellValue->ToString())) {
						allGradesEntered = false;
						break;
					}
				}
				if (!allGradesEntered) break;
			}

			if (!allGradesEntered) {
				MessageBox::Show("Please enter all grades before submitting.", "Incomplete Grades",
					MessageBoxButtons::OK, MessageBoxIcon::Warning);
				return;
			}

			// Confirm submission
			if (MessageBox::Show("Submit grades? Once submitted, grades cannot be changed without admin approval.",
				"Confirm Submission", MessageBoxButtons::YesNo, MessageBoxIcon::Question) == System::Windows::Forms::DialogResult::Yes) {

				// TODO: Save to database and mark as finalized
				MessageBox::Show("Grades submitted successfully! Students can now view their grades.",
					"Success", MessageBoxButtons::OK, MessageBoxIcon::Information);

				gradesSubmitted = true;
				this->dgvGrades->ReadOnly = true;
				this->btnSubmitGrades->Enabled = false;
			}
		}
	};
}