#pragma once

namespace ICPProject {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	public ref class FacultyCourses : public System::Windows::Forms::Form
	{
	public:
		String^ facultyName;

	public:
	private: System::Windows::Forms::TextBox^ txtSearch;
		   String^ facultyID;

		FacultyCourses(void)
		{
			InitializeComponent();
			SetupForm();
		}

		FacultyCourses(String^ name, String^ id)
		{
			InitializeComponent();
			facultyName = name;
			facultyID = id;
			SetupForm();
			LoadCourses();
		}

	protected:
		~FacultyCourses()
		{
			if (components)
			{
				delete components;
			}
		}

	private: System::Windows::Forms::Panel^ sidebarPanel;
	private: System::Windows::Forms::Panel^ mainPanel;

	private: System::Windows::Forms::Button^ btnHome;
	private: System::Windows::Forms::Button^ btnProfile;
	private: System::Windows::Forms::Button^ btnMyCourses;
	private: System::Windows::Forms::Button^ btnClassLists;
	private: System::Windows::Forms::Button^ btnGradeEntry;
	private: System::Windows::Forms::Button^ btnStudentRecords;
	private: System::Windows::Forms::Button^ btnHelp;
	private: System::Windows::Forms::Button^ btnLogout;

	private: System::Windows::Forms::Label^ lblPageTitle;
	private: System::Windows::Forms::ComboBox^ cmbSemester;
	private: System::Windows::Forms::Panel^ course1Panel;
	private: System::Windows::Forms::Panel^ course2Panel;
	private: System::Windows::Forms::Panel^ course3Panel;
	private: System::Windows::Forms::Panel^ course4Panel;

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
			this->mainPanel = (gcnew System::Windows::Forms::Panel());
			this->cmbSemester = (gcnew System::Windows::Forms::ComboBox());
			this->lblPageTitle = (gcnew System::Windows::Forms::Label());
			this->txtSearch = (gcnew System::Windows::Forms::TextBox());
			this->sidebarPanel->SuspendLayout();
			this->mainPanel->SuspendLayout();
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
			this->btnLogout->TabIndex = 7;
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
			this->btnHelp->TabIndex = 6;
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
			this->btnStudentRecords->TabIndex = 5;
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
			this->btnGradeEntry->TabIndex = 4;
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
			this->btnClassLists->TabIndex = 3;
			this->btnClassLists->Text = L"Class Lists";
			this->btnClassLists->TextAlign = System::Drawing::ContentAlignment::MiddleLeft;
			this->btnClassLists->UseVisualStyleBackColor = true;
			// 
			// btnMyCourses
			// 
			this->btnMyCourses->FlatAppearance->BorderSize = 0;
			this->btnMyCourses->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnMyCourses->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12, System::Drawing::FontStyle::Bold));
			this->btnMyCourses->ForeColor = System::Drawing::Color::White;
			this->btnMyCourses->Location = System::Drawing::Point(27, 308);
			this->btnMyCourses->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->btnMyCourses->Name = L"btnMyCourses";
			this->btnMyCourses->Size = System::Drawing::Size(280, 55);
			this->btnMyCourses->TabIndex = 2;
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
			this->btnProfile->TabIndex = 1;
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
			this->btnHome->TabIndex = 0;
			this->btnHome->Text = L"Home";
			this->btnHome->TextAlign = System::Drawing::ContentAlignment::MiddleLeft;
			this->btnHome->UseVisualStyleBackColor = true;
			// 
			// mainPanel
			// 
			this->mainPanel->AutoScroll = true;
			this->mainPanel->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(245)), static_cast<System::Int32>(static_cast<System::Byte>(245)),
				static_cast<System::Int32>(static_cast<System::Byte>(245)));
			this->mainPanel->Controls->Add(this->txtSearch);
			this->mainPanel->Controls->Add(this->cmbSemester);
			this->mainPanel->Controls->Add(this->lblPageTitle);
			this->mainPanel->Dock = System::Windows::Forms::DockStyle::Fill;
			this->mainPanel->Location = System::Drawing::Point(333, 0);
			this->mainPanel->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->mainPanel->Name = L"mainPanel";
			this->mainPanel->Size = System::Drawing::Size(1534, 985);
			this->mainPanel->TabIndex = 1;
			// 
			// cmbSemester
			// 
			this->cmbSemester->DropDownStyle = System::Windows::Forms::ComboBoxStyle::DropDownList;
			this->cmbSemester->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11));
			this->cmbSemester->FormattingEnabled = true;
			this->cmbSemester->Location = System::Drawing::Point(1200, 117);
			this->cmbSemester->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->cmbSemester->Name = L"cmbSemester";
			this->cmbSemester->Size = System::Drawing::Size(265, 33);
			this->cmbSemester->TabIndex = 2;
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
			this->lblPageTitle->Size = System::Drawing::Size(241, 54);
			this->lblPageTitle->TabIndex = 1;
			this->lblPageTitle->Text = L"My Courses";
			// 
			// txtSearch
			// 
			this->txtSearch->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11));
			this->txtSearch->ForeColor = System::Drawing::Color::Gray;
			this->txtSearch->Location = System::Drawing::Point(76, 185);
			this->txtSearch->Margin = System::Windows::Forms::Padding(4);
			this->txtSearch->Name = L"txtSearch";
			this->txtSearch->Size = System::Drawing::Size(665, 32);
			this->txtSearch->TabIndex = 0;
			this->txtSearch->Text = L"Search courses...";
			// 
			// FacultyCourses
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(1867, 985);
			this->Controls->Add(this->mainPanel);
			this->Controls->Add(this->sidebarPanel);
			this->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->Name = L"FacultyCourses";
			this->StartPosition = System::Windows::Forms::FormStartPosition::CenterScreen;
			this->Text = L"UARMS - My Courses";
			this->sidebarPanel->ResumeLayout(false);
			this->mainPanel->ResumeLayout(false);
			this->mainPanel->PerformLayout();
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

			// Create course panels
			CreateCoursePanels();
		}

		void CreateCoursePanels() {
			int yPos = 150;
			int panelHeight = 180;
			int spacing = 20;

			// Course 1: CS330
			this->course1Panel = CreateCoursePanel(
				"CS330 - Computer Architecture",
				"3 Credits | 25 Students Enrolled",
				"Schedule: Mon, Wed 10:00 AM - 11:30 AM",
				"Room: Room 204",
				"Description: Study of computer organization, instruction sets, memory hierarchy, and processor design.",
				yPos
			);
			this->mainPanel->Controls->Add(this->course1Panel);
			yPos += panelHeight + spacing;

			// Course 2: CS313
			this->course2Panel = CreateCoursePanel(
				"CS313 - Intermediate Programming",
				"3 Credits | 28 Students Enrolled",
				"Schedule: Tue, Thu 2:00 PM - 3:30 PM",
				"Room: Lab 101",
				"Description: Advanced programming concepts including data structures, algorithms, and software development practices.",
				yPos
			);
			this->mainPanel->Controls->Add(this->course2Panel);
			yPos += panelHeight + spacing;

			// Course 3: CS451
			this->course3Panel = CreateCoursePanel(
				"CS451 - Machine Learning",
				"4 Credits | 22 Students Enrolled",
				"Schedule: Mon, Wed 2:00 PM - 3:30 PM",
				"Room: Room 305",
				"Description: Introduction to machine learning algorithms, supervised and unsupervised learning, neural networks.",
				yPos
			);
			this->mainPanel->Controls->Add(this->course3Panel);
			yPos += panelHeight + spacing;

			// Course 4: CS459
			this->course4Panel = CreateCoursePanel(
				"CS459 - Natural Language Processing",
				"3 Credits | 12 Students Enrolled",
				"Schedule: Fri 9:00 AM - 12:00 PM",
				"Room: Lab 102",
				"Description: Computational approaches to analyzing and generating human language, including text processing and language models.",
				yPos
			);
			this->mainPanel->Controls->Add(this->course4Panel);
		}

		Panel^ CreateCoursePanel(String^ title, String^ credits, String^ schedule,
			String^ room, String^ description, int yPos) {
			Panel^ panel = gcnew Panel();
			panel->BackColor = System::Drawing::Color::White;
			panel->Location = System::Drawing::Point(50, yPos);
			panel->Size = System::Drawing::Size(1050, 180);
			panel->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;

			// Course title
			Label^ lblTitle = gcnew Label();
			lblTitle->Text = title;
			lblTitle->Font = (gcnew System::Drawing::Font(L"Segoe UI", 16, System::Drawing::FontStyle::Bold));
			lblTitle->ForeColor = System::Drawing::Color::FromArgb(
				static_cast<System::Int32>(static_cast<System::Byte>(165)),
				static_cast<System::Int32>(static_cast<System::Byte>(42)),
				static_cast<System::Int32>(static_cast<System::Byte>(42)));
			lblTitle->Location = System::Drawing::Point(20, 15);
			lblTitle->AutoSize = true;
			panel->Controls->Add(lblTitle);

			// Credits and enrollment
			Label^ lblCredits = gcnew Label();
			lblCredits->Text = credits;
			lblCredits->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11));
			lblCredits->ForeColor = System::Drawing::Color::Gray;
			lblCredits->Location = System::Drawing::Point(20, 50);
			lblCredits->AutoSize = true;
			panel->Controls->Add(lblCredits);

			// Schedule
			Label^ lblSchedule = gcnew Label();
			lblSchedule->Text = schedule;
			lblSchedule->Font = (gcnew System::Drawing::Font(L"Segoe UI", 10));
			lblSchedule->Location = System::Drawing::Point(20, 80);
			lblSchedule->AutoSize = true;
			panel->Controls->Add(lblSchedule);

			// Room
			Label^ lblRoom = gcnew Label();
			lblRoom->Text = room;
			lblRoom->Font = (gcnew System::Drawing::Font(L"Segoe UI", 10));
			lblRoom->Location = System::Drawing::Point(20, 105);
			lblRoom->AutoSize = true;
			panel->Controls->Add(lblRoom);

			// Description
			Label^ lblDescription = gcnew Label();
			lblDescription->Text = description;
			lblDescription->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9));
			lblDescription->ForeColor = System::Drawing::Color::DarkGray;
			lblDescription->Location = System::Drawing::Point(20, 135);
			lblDescription->Size = System::Drawing::Size(700, 35);
			panel->Controls->Add(lblDescription);

			// View Class List button
			Button^ btnViewClass = gcnew Button();
			btnViewClass->Text = L"View Class List";
			btnViewClass->Location = System::Drawing::Point(750, 20);
			btnViewClass->Size = System::Drawing::Size(140, 35);
			btnViewClass->BackColor = System::Drawing::Color::FromArgb(
				static_cast<System::Int32>(static_cast<System::Byte>(165)),
				static_cast<System::Int32>(static_cast<System::Byte>(42)),
				static_cast<System::Int32>(static_cast<System::Byte>(42)));
			btnViewClass->ForeColor = System::Drawing::Color::White;
			btnViewClass->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			btnViewClass->Font = (gcnew System::Drawing::Font(L"Segoe UI", 10, System::Drawing::FontStyle::Bold));
			panel->Controls->Add(btnViewClass);

			// Enter Grades button
			Button^ btnEnterGrades = gcnew Button();
			btnEnterGrades->Text = L"Enter Grades";
			btnEnterGrades->Location = System::Drawing::Point(750, 65);
			btnEnterGrades->Size = System::Drawing::Size(140, 35);
			btnEnterGrades->BackColor = System::Drawing::Color::Green;
			btnEnterGrades->ForeColor = System::Drawing::Color::White;
			btnEnterGrades->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			btnEnterGrades->Font = (gcnew System::Drawing::Font(L"Segoe UI", 10, System::Drawing::FontStyle::Bold));
			panel->Controls->Add(btnEnterGrades);

			// Course Materials button
			Button^ btnMaterials = gcnew Button();
			btnMaterials->Text = L"Course Materials";
			btnMaterials->Location = System::Drawing::Point(750, 110);
			btnMaterials->Size = System::Drawing::Size(140, 35);
			btnMaterials->BackColor = System::Drawing::Color::Gray;
			btnMaterials->ForeColor = System::Drawing::Color::White;
			btnMaterials->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			btnMaterials->Font = (gcnew System::Drawing::Font(L"Segoe UI", 10, System::Drawing::FontStyle::Bold));
			panel->Controls->Add(btnMaterials);

			// Statistics panel (right side)
			Panel^ statsPanel = gcnew Panel();
			statsPanel->BackColor = System::Drawing::Color::FromArgb(
				static_cast<System::Int32>(static_cast<System::Byte>(245)),
				static_cast<System::Int32>(static_cast<System::Byte>(245)),
				static_cast<System::Int32>(static_cast<System::Byte>(245)));
			statsPanel->Location = System::Drawing::Point(900, 20);
			statsPanel->Size = System::Drawing::Size(130, 145);

			Label^ lblAvgGrade = gcnew Label();
			lblAvgGrade->Text = L"Avg Grade";
			lblAvgGrade->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9));
			lblAvgGrade->ForeColor = System::Drawing::Color::Gray;
			lblAvgGrade->Location = System::Drawing::Point(10, 10);
			lblAvgGrade->Size = System::Drawing::Size(110, 20);
			statsPanel->Controls->Add(lblAvgGrade);

			Label^ lblAvgValue = gcnew Label();
			lblAvgValue->Text = L"B+";
			lblAvgValue->Font = (gcnew System::Drawing::Font(L"Segoe UI", 20, System::Drawing::FontStyle::Bold));
			lblAvgValue->ForeColor = System::Drawing::Color::Blue;
			lblAvgValue->Location = System::Drawing::Point(10, 30);
			lblAvgValue->AutoSize = true;
			statsPanel->Controls->Add(lblAvgValue);

			Label^ lblPassRate = gcnew Label();
			lblPassRate->Text = L"Pass Rate";
			lblPassRate->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9));
			lblPassRate->ForeColor = System::Drawing::Color::Gray;
			lblPassRate->Location = System::Drawing::Point(10, 80);
			lblPassRate->Size = System::Drawing::Size(110, 20);
			statsPanel->Controls->Add(lblPassRate);

			Label^ lblPassValue = gcnew Label();
			lblPassValue->Text = L"92%";
			lblPassValue->Font = (gcnew System::Drawing::Font(L"Segoe UI", 18, System::Drawing::FontStyle::Bold));
			lblPassValue->ForeColor = System::Drawing::Color::Green;
			lblPassValue->Location = System::Drawing::Point(10, 100);
			lblPassValue->AutoSize = true;
			statsPanel->Controls->Add(lblPassValue);

			panel->Controls->Add(statsPanel);

			return panel;
		}

		void LoadCourses() {
			// TODO: Load from database based on facultyID and semester
			// Currently showing sample data
		}
	};
}