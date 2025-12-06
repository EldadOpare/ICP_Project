#pragma once

namespace ICPProject {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	public ref class ManageClassList : public System::Windows::Forms::Form
	{
	public:
		String^ facultyName;
		String^ facultyID;

		ManageClassList(void)
		{
			InitializeComponent();
			SetupForm();
		}

		ManageClassList(String^ name, String^ id)
		{
			InitializeComponent();
			facultyName = name;
			facultyID = id;
			SetupForm();
		}

	protected:
		~ManageClassList()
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
	private: System::Windows::Forms::DataGridView^ dgvClassList;
	private: System::Windows::Forms::Button^ btnExportToExcel;
	private: System::Windows::Forms::Button^ btnPrintList;
	private: System::Windows::Forms::Button^ btnEmailAll;
	private: System::Windows::Forms::Panel^ courseInfoPanel;
	private: System::Windows::Forms::Label^ lblCourseInfo;
	private: System::Windows::Forms::Label^ lblTotalStudents;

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
			this->btnEmailAll = (gcnew System::Windows::Forms::Button());
			this->btnPrintList = (gcnew System::Windows::Forms::Button());
			this->btnExportToExcel = (gcnew System::Windows::Forms::Button());
			this->dgvClassList = (gcnew System::Windows::Forms::DataGridView());
			this->courseInfoPanel = (gcnew System::Windows::Forms::Panel());
			this->lblTotalStudents = (gcnew System::Windows::Forms::Label());
			this->lblCourseInfo = (gcnew System::Windows::Forms::Label());
			this->cmbCourse = (gcnew System::Windows::Forms::ComboBox());
			this->lblSelectCourse = (gcnew System::Windows::Forms::Label());
			this->lblPageTitle = (gcnew System::Windows::Forms::Label());
			this->sidebarPanel->SuspendLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->logoBox))->BeginInit();
			this->mainPanel->SuspendLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dgvClassList))->BeginInit();
			this->courseInfoPanel->SuspendLayout();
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
			this->btnClassLists->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12, System::Drawing::FontStyle::Bold));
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
			this->mainPanel->Controls->Add(this->btnEmailAll);
			this->mainPanel->Controls->Add(this->btnPrintList);
			this->mainPanel->Controls->Add(this->btnExportToExcel);
			this->mainPanel->Controls->Add(this->dgvClassList);
			this->mainPanel->Controls->Add(this->courseInfoPanel);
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
			// btnEmailAll
			// 
			this->btnEmailAll->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(165)), static_cast<System::Int32>(static_cast<System::Byte>(42)),
				static_cast<System::Int32>(static_cast<System::Byte>(42)));
			this->btnEmailAll->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnEmailAll->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11, System::Drawing::FontStyle::Bold));
			this->btnEmailAll->ForeColor = System::Drawing::Color::White;
			this->btnEmailAll->Location = System::Drawing::Point(547, 825);
			this->btnEmailAll->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->btnEmailAll->Name = L"btnEmailAll";
			this->btnEmailAll->Size = System::Drawing::Size(240, 49);
			this->btnEmailAll->TabIndex = 8;
			this->btnEmailAll->Text = L"Email All Students";
			this->btnEmailAll->UseVisualStyleBackColor = false;
			this->btnEmailAll->Click += gcnew System::EventHandler(this, &ManageClassList::btnEmailAll_Click);
			// 
			// btnPrintList
			// 
			this->btnPrintList->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(165)), static_cast<System::Int32>(static_cast<System::Byte>(42)),
				static_cast<System::Int32>(static_cast<System::Byte>(42)));
			this->btnPrintList->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnPrintList->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11, System::Drawing::FontStyle::Bold));
			this->btnPrintList->ForeColor = System::Drawing::Color::White;
			this->btnPrintList->Location = System::Drawing::Point(307, 825);
			this->btnPrintList->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->btnPrintList->Name = L"btnPrintList";
			this->btnPrintList->Size = System::Drawing::Size(213, 49);
			this->btnPrintList->TabIndex = 7;
			this->btnPrintList->Text = L"Print List";
			this->btnPrintList->UseVisualStyleBackColor = false;
			this->btnPrintList->Click += gcnew System::EventHandler(this, &ManageClassList::btnPrintList_Click);
			// 
			// btnExportToExcel
			// 
			this->btnExportToExcel->BackColor = System::Drawing::Color::Green;
			this->btnExportToExcel->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnExportToExcel->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11, System::Drawing::FontStyle::Bold));
			this->btnExportToExcel->ForeColor = System::Drawing::Color::White;
			this->btnExportToExcel->Location = System::Drawing::Point(67, 825);
			this->btnExportToExcel->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->btnExportToExcel->Name = L"btnExportToExcel";
			this->btnExportToExcel->Size = System::Drawing::Size(213, 49);
			this->btnExportToExcel->TabIndex = 6;
			this->btnExportToExcel->Text = L"Export to Excel";
			this->btnExportToExcel->UseVisualStyleBackColor = false;
			this->btnExportToExcel->Click += gcnew System::EventHandler(this, &ManageClassList::btnExportToExcel_Click);
			// 
			// dgvClassList
			// 
			this->dgvClassList->AllowUserToAddRows = false;
			this->dgvClassList->AllowUserToDeleteRows = false;
			this->dgvClassList->AutoSizeColumnsMode = System::Windows::Forms::DataGridViewAutoSizeColumnsMode::Fill;
			this->dgvClassList->BackgroundColor = System::Drawing::Color::White;
			this->dgvClassList->BorderStyle = System::Windows::Forms::BorderStyle::None;
			this->dgvClassList->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
			this->dgvClassList->Location = System::Drawing::Point(67, 308);
			this->dgvClassList->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->dgvClassList->Name = L"dgvClassList";
			this->dgvClassList->ReadOnly = true;
			this->dgvClassList->RowHeadersVisible = false;
			this->dgvClassList->RowHeadersWidth = 51;
			this->dgvClassList->SelectionMode = System::Windows::Forms::DataGridViewSelectionMode::FullRowSelect;
			this->dgvClassList->Size = System::Drawing::Size(1400, 492);
			this->dgvClassList->TabIndex = 5;
			// 
			// courseInfoPanel
			// 
			this->courseInfoPanel->BackColor = System::Drawing::Color::White;
			this->courseInfoPanel->Controls->Add(this->lblTotalStudents);
			this->courseInfoPanel->Controls->Add(this->lblCourseInfo);
			this->courseInfoPanel->Location = System::Drawing::Point(867, 172);
			this->courseInfoPanel->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->courseInfoPanel->Name = L"courseInfoPanel";
			this->courseInfoPanel->Size = System::Drawing::Size(600, 111);
			this->courseInfoPanel->TabIndex = 4;
			// 
			// lblTotalStudents
			// 
			this->lblTotalStudents->AutoSize = true;
			this->lblTotalStudents->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11, System::Drawing::FontStyle::Bold));
			this->lblTotalStudents->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(165)),
				static_cast<System::Int32>(static_cast<System::Byte>(42)), static_cast<System::Int32>(static_cast<System::Byte>(42)));
			this->lblTotalStudents->Location = System::Drawing::Point(20, 80);
			this->lblTotalStudents->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->lblTotalStudents->Name = L"lblTotalStudents";
			this->lblTotalStudents->Size = System::Drawing::Size(160, 25);
			this->lblTotalStudents->TabIndex = 1;
			this->lblTotalStudents->Text = L"Total Students: 0";
			// 
			// lblCourseInfo
			// 
			this->lblCourseInfo->Font = (gcnew System::Drawing::Font(L"Segoe UI", 10));
			this->lblCourseInfo->Location = System::Drawing::Point(20, 12);
			this->lblCourseInfo->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->lblCourseInfo->Name = L"lblCourseInfo";
			this->lblCourseInfo->Size = System::Drawing::Size(560, 68);
			this->lblCourseInfo->TabIndex = 0;
			this->lblCourseInfo->Text = L"Course: Not Selected\r\nSchedule: -\r\nRoom: -";
			// 
			// cmbCourse
			// 
			this->cmbCourse->DropDownStyle = System::Windows::Forms::ComboBoxStyle::DropDownList;
			this->cmbCourse->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11));
			this->cmbCourse->FormattingEnabled = true;
			this->cmbCourse->Location = System::Drawing::Point(253, 182);
			this->cmbCourse->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->cmbCourse->Name = L"cmbCourse";
			this->cmbCourse->Size = System::Drawing::Size(532, 33);
			this->cmbCourse->TabIndex = 3;
			this->cmbCourse->SelectedIndexChanged += gcnew System::EventHandler(this, &ManageClassList::cmbCourse_SelectedIndexChanged);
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
			this->lblPageTitle->Size = System::Drawing::Size(211, 54);
			this->lblPageTitle->TabIndex = 1;
			this->lblPageTitle->Text = L"Class Lists";
			// 
			// ManageClassList
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(1867, 985);
			this->Controls->Add(this->mainPanel);
			this->Controls->Add(this->sidebarPanel);
			this->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->Name = L"ManageClassList";
			this->StartPosition = System::Windows::Forms::FormStartPosition::CenterScreen;
			this->Text = L"UARMS - Class Lists";
			this->sidebarPanel->ResumeLayout(false);
			this->sidebarPanel->PerformLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->logoBox))->EndInit();
			this->mainPanel->ResumeLayout(false);
			this->mainPanel->PerformLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dgvClassList))->EndInit();
			this->courseInfoPanel->ResumeLayout(false);
			this->courseInfoPanel->PerformLayout();
			this->ResumeLayout(false);

		}
#pragma endregion

		void SetupForm() {
			// Setup course dropdown
			this->cmbCourse->Items->Add("CS330 - Computer Architecture (25 students)");
			this->cmbCourse->Items->Add("CS313 - Intermediate Programming (28 students)");
			this->cmbCourse->Items->Add("CS451 - Machine Learning (22 students)");
			this->cmbCourse->Items->Add("CS459 - Natural Language Processing (12 students)");

			// Setup DataGridView columns
			this->dgvClassList->Columns->Clear();
			this->dgvClassList->Columns->Add("StudentID", "Student ID");
			this->dgvClassList->Columns->Add("FullName", "Full Name");
			this->dgvClassList->Columns->Add("Email", "Email");
			this->dgvClassList->Columns->Add("Year", "Year");
			this->dgvClassList->Columns->Add("Programme", "Programme");
			this->dgvClassList->Columns->Add("Status", "Status");

			this->dgvClassList->Columns[0]->FillWeight = 12;
			this->dgvClassList->Columns[1]->FillWeight = 25;
			this->dgvClassList->Columns[2]->FillWeight = 25;
			this->dgvClassList->Columns[3]->FillWeight = 10;
			this->dgvClassList->Columns[4]->FillWeight = 20;
			this->dgvClassList->Columns[5]->FillWeight = 12;
		}

		void cmbCourse_SelectedIndexChanged(System::Object^ sender, System::EventArgs^ e) {
			LoadClassList();
		}

		void LoadClassList() {
			// Clear existing rows
			this->dgvClassList->Rows->Clear();

			// Update course info
			this->lblCourseInfo->Text = L"Course: CS330 - Computer Architecture\nSchedule: Mon, Wed 10:00 AM - 11:30 AM\nRoom: Room 204";
			this->lblTotalStudents->Text = L"Total Students: 25";

			// Add sample data with simple parameters
			this->dgvClassList->Rows->Add("28345678", "John Doe", "john.doe@ashesi.edu.gh", "Year 3", "Computer Science", "Enrolled");
			this->dgvClassList->Rows->Add("28345679", "Jane Smith", "jane.smith@ashesi.edu.gh", "Year 3", "Computer Science", "Enrolled");
			this->dgvClassList->Rows->Add("28345680", "Bob Johnson", "bob.johnson@ashesi.edu.gh", "Year 3", "Computer Engineering", "Enrolled");
			this->dgvClassList->Rows->Add("28345681", "Alice Brown", "alice.brown@ashesi.edu.gh", "Year 4", "Computer Science", "Enrolled");
			this->dgvClassList->Rows->Add("28345682", "Charlie Wilson", "charlie.wilson@ashesi.edu.gh", "Year 3", "MIS", "Enrolled");
		}

		void txtSearch_TextChanged(System::Object^ sender, System::EventArgs^ e) {
			String^ searchText = this->txtSearch->Text->ToLower();
			if (searchText == L"search students...") return;

			// Filter rows based on search text
			for (int i = 0; i < this->dgvClassList->Rows->Count; i++) {
				bool visible = false;
				for (int j = 0; j < this->dgvClassList->Columns->Count; j++) {
					Object^ cellValue = this->dgvClassList->Rows[i]->Cells[j]->Value;
					if (cellValue != nullptr && cellValue->ToString()->ToLower()->Contains(searchText)) {
						visible = true;
						break;
					}
				}
				this->dgvClassList->Rows[i]->Visible = visible;
			}
		}

		void btnExportToExcel_Click(System::Object^ sender, System::EventArgs^ e) {
			// TODO: Implement Excel export
			MessageBox::Show("Class list will be exported to Excel.\n\nFeature coming soon!", "Export",
				MessageBoxButtons::OK, MessageBoxIcon::Information);
		}

		void btnPrintList_Click(System::Object^ sender, System::EventArgs^ e) {
			// TODO: Implement print functionality
			MessageBox::Show("Class list will be printed.\n\nFeature coming soon!", "Print",
				MessageBoxButtons::OK, MessageBoxIcon::Information);
		}

		void btnEmailAll_Click(System::Object^ sender, System::EventArgs^ e) {
			if (this->dgvClassList->Rows->Count == 0) {
				MessageBox::Show("No students to email.", "No Students",
					MessageBoxButtons::OK, MessageBoxIcon::Warning);
				return;
			}

			// Build email list
			String^ emailList = "";
			for (int i = 0; i < this->dgvClassList->Rows->Count && i < 5; i++) {
				emailList += this->dgvClassList->Rows[i]->Cells[2]->Value->ToString() + "\n";
			}

			MessageBox::Show("Email will be sent to all " + this->dgvClassList->Rows->Count + " students:\n\n" +
				emailList + "...\n\nFeature coming soon!", "Email All",
				MessageBoxButtons::OK, MessageBoxIcon::Information);
		}
	};
}