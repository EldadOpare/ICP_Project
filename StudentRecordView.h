#pragma once

namespace ICPProject {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	public ref class ViewStudentRecords : public System::Windows::Forms::Form
	{
	public:
		String^ facultyName;
		String^ facultyID;

		ViewStudentRecords(void)
		{
			InitializeComponent();
		}

		ViewStudentRecords(String^ name, String^ id)
		{
			InitializeComponent();
			facultyName = name;
			facultyID = id;
		}

	protected:
		~ViewStudentRecords()
		{
			if (components)
			{
				delete components;
			}
		}

	private: System::Windows::Forms::Panel^ sidebarPanel;
	private: System::Windows::Forms::Panel^ mainPanel;
	private: System::Windows::Forms::Panel^ topPanel;
	private: System::Windows::Forms::Button^ btnHome;
	private: System::Windows::Forms::Button^ btnProfile;
	private: System::Windows::Forms::Button^ btnMyCourses;
	private: System::Windows::Forms::Button^ btnClassLists;
	private: System::Windows::Forms::Button^ btnGradeEntry;
	private: System::Windows::Forms::Button^ btnStudentRecords;
	private: System::Windows::Forms::Button^ btnHelp;
	private: System::Windows::Forms::Button^ btnLogout;
	private: System::Windows::Forms::TextBox^ txtSearch;
	private: System::Windows::Forms::Label^ lblPageTitle;
	private: System::Windows::Forms::Label^ lblSearchStudent;
	private: System::Windows::Forms::TextBox^ txtSearchStudent;
	private: System::Windows::Forms::Button^ btnSearch;
	private: System::Windows::Forms::Panel^ studentInfoPanel;
	private: System::Windows::Forms::Label^ lblStudentName;
	private: System::Windows::Forms::Label^ lblStudentID;
	private: System::Windows::Forms::Label^ lblStudentProgramme;
	private: System::Windows::Forms::Label^ lblStudentGPA;
	private: System::Windows::Forms::Label^ lblAcademicHistory;
	private: System::Windows::Forms::DataGridView^ dgvAcademicHistory;
	private: System::Windows::Forms::ComboBox^ cmbFilterCourse;
	private: System::Windows::Forms::Label^ lblFilterCourse;

	private:
		System::ComponentModel::Container^ components;

#pragma region Windows Form Designer generated code
		void InitializeComponent(void)
		{
			this->sidebarPanel = (gcnew System::Windows::Forms::Panel());
			this->mainPanel = (gcnew System::Windows::Forms::Panel());
			this->topPanel = (gcnew System::Windows::Forms::Panel());
			this->studentInfoPanel = (gcnew System::Windows::Forms::Panel());

			CreateSidebar();

			// Main panel
			this->mainPanel->BackColor = System::Drawing::Color::FromArgb(245, 245, 245);
			this->mainPanel->Dock = System::Windows::Forms::DockStyle::Fill;
			this->mainPanel->Location = System::Drawing::Point(250, 0);
			this->mainPanel->Size = System::Drawing::Size(1150, 800);

			// Top panel
			this->topPanel->BackColor = System::Drawing::Color::White;
			this->topPanel->Dock = System::Windows::Forms::DockStyle::Top;
			this->topPanel->Height = 70;

			this->txtSearch = (gcnew System::Windows::Forms::TextBox());
			this->txtSearch->Location = System::Drawing::Point(50, 20);
			this->txtSearch->Size = System::Drawing::Size(500, 27);
			this->txtSearch->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11));
			this->txtSearch->Text = L"Search";

			this->topPanel->Controls->Add(this->txtSearch);

			// Page title
			this->lblPageTitle = (gcnew System::Windows::Forms::Label());
			this->lblPageTitle->Text = L"Student Records";
			this->lblPageTitle->Font = (gcnew System::Drawing::Font(L"Segoe UI", 24, System::Drawing::FontStyle::Bold));
			this->lblPageTitle->ForeColor = System::Drawing::Color::FromArgb(165, 42, 42);
			this->lblPageTitle->Location = System::Drawing::Point(50, 90);
			this->lblPageTitle->AutoSize = true;

			// Search section
			this->lblSearchStudent = (gcnew System::Windows::Forms::Label());
			this->lblSearchStudent->Text = L"Search Student (ID or Name):";
			this->lblSearchStudent->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12));
			this->lblSearchStudent->Location = System::Drawing::Point(50, 150);
			this->lblSearchStudent->AutoSize = true;

			this->txtSearchStudent = (gcnew System::Windows::Forms::TextBox());
			this->txtSearchStudent->Location = System::Drawing::Point(280, 148);
			this->txtSearchStudent->Size = System::Drawing::Size(350, 27);
			this->txtSearchStudent->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11));

			this->btnSearch = (gcnew System::Windows::Forms::Button());
			this->btnSearch->Text = L"Search";
			this->btnSearch->Location = System::Drawing::Point(650, 145);
			this->btnSearch->Size = System::Drawing::Size(120, 35);
			this->btnSearch->BackColor = System::Drawing::Color::FromArgb(165, 42, 42);
			this->btnSearch->ForeColor = System::Drawing::Color::White;
			this->btnSearch->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnSearch->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11, System::Drawing::FontStyle::Bold));
			this->btnSearch->Click += gcnew System::EventHandler(this, &ViewStudentRecords::btnSearch_Click);

			// Student info panel
			this->studentInfoPanel = (gcnew System::Windows::Forms::Panel());
			this->studentInfoPanel->BackColor = System::Drawing::Color::White;
			this->studentInfoPanel->Location = System::Drawing::Point(50, 200);
			this->studentInfoPanel->Size = System::Drawing::Size(1050, 120);
			this->studentInfoPanel->Visible = false;

			this->lblStudentName = (gcnew System::Windows::Forms::Label());
			this->lblStudentName->Text = L"Name: John Doe";
			this->lblStudentName->Font = (gcnew System::Drawing::Font(L"Segoe UI", 14, System::Drawing::FontStyle::Bold));
			this->lblStudentName->Location = System::Drawing::Point(20, 15);
			this->lblStudentName->AutoSize = true;

			this->lblStudentID = (gcnew System::Windows::Forms::Label());
			this->lblStudentID->Text = L"Student ID: 28345678";
			this->lblStudentID->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11));
			this->lblStudentID->Location = System::Drawing::Point(20, 50);
			this->lblStudentID->AutoSize = true;

			this->lblStudentProgramme = (gcnew System::Windows::Forms::Label());
			this->lblStudentProgramme->Text = L"Programme: Computer Science | Year 3";
			this->lblStudentProgramme->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11));
			this->lblStudentProgramme->Location = System::Drawing::Point(20, 75);
			this->lblStudentProgramme->AutoSize = true;

			this->lblStudentGPA = (gcnew System::Windows::Forms::Label());
			this->lblStudentGPA->Text = L"Cumulative GPA: 3.85";
			this->lblStudentGPA->Font = (gcnew System::Drawing::Font(L"Segoe UI", 14, System::Drawing::FontStyle::Bold));
			this->lblStudentGPA->ForeColor = System::Drawing::Color::Green;
			this->lblStudentGPA->Location = System::Drawing::Point(850, 40);
			this->lblStudentGPA->AutoSize = true;

			this->studentInfoPanel->Controls->Add(this->lblStudentName);
			this->studentInfoPanel->Controls->Add(this->lblStudentID);
			this->studentInfoPanel->Controls->Add(this->lblStudentProgramme);
			this->studentInfoPanel->Controls->Add(this->lblStudentGPA);

			// Academic History section
			this->lblAcademicHistory = (gcnew System::Windows::Forms::Label());
			this->lblAcademicHistory->Text = L"Academic History";
			this->lblAcademicHistory->Font = (gcnew System::Drawing::Font(L"Segoe UI", 16, System::Drawing::FontStyle::Bold));
			this->lblAcademicHistory->ForeColor = System::Drawing::Color::FromArgb(165, 42, 42);
			this->lblAcademicHistory->Location = System::Drawing::Point(50, 340);
			this->lblAcademicHistory->AutoSize = true;
			this->lblAcademicHistory->Visible = false;

			// Filter by course
			this->lblFilterCourse = (gcnew System::Windows::Forms::Label());
			this->lblFilterCourse->Text = L"Filter by My Courses:";
			this->lblFilterCourse->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11));
			this->lblFilterCourse->Location = System::Drawing::Point(700, 343);
			this->lblFilterCourse->AutoSize = true;
			this->lblFilterCourse->Visible = false;

			this->cmbFilterCourse = (gcnew System::Windows::Forms::ComboBox());
			this->cmbFilterCourse->DropDownStyle = System::Windows::Forms::ComboBoxStyle::DropDownList;
			this->cmbFilterCourse->Font = (gcnew System::Drawing::Font(L"Segoe UI", 10));
			this->cmbFilterCourse->Location = System::Drawing::Point(870, 341);
			this->cmbFilterCourse->Size = System::Drawing::Size(230, 28);
			this->cmbFilterCourse->Items->AddRange(gcnew cli::array< System::Object^  > {
				L"All Courses",
					L"CS330 - Computer Architecture",
					L"CS313 - Intermediate Programming",
					L"CS451 - Machine Learning"
			});
			this->cmbFilterCourse->SelectedIndex = 0;
			this->cmbFilterCourse->Visible = false;

			// DataGridView
			this->dgvAcademicHistory = (gcnew System::Windows::Forms::DataGridView());
			this->dgvAcademicHistory->AllowUserToAddRows = false;
			this->dgvAcademicHistory->AllowUserToDeleteRows = false;
			this->dgvAcademicHistory->BackgroundColor = System::Drawing::Color::White;
			this->dgvAcademicHistory->BorderStyle = System::Windows::Forms::BorderStyle::None;
			this->dgvAcademicHistory->Location = System::Drawing::Point(50, 380);
			this->dgvAcademicHistory->Size = System::Drawing::Size(1050, 360);
			this->dgvAcademicHistory->ReadOnly = true;
			this->dgvAcademicHistory->RowHeadersVisible = false;
			this->dgvAcademicHistory->SelectionMode = System::Windows::Forms::DataGridViewSelectionMode::FullRowSelect;
			this->dgvAcademicHistory->Visible = false;

			// Setup columns
			this->dgvAcademicHistory->ColumnCount = 6;
			this->dgvAcademicHistory->Columns[0]->Name = L"Semester";
			this->dgvAcademicHistory->Columns[0]->Width = 150;
			this->dgvAcademicHistory->Columns[1]->Name = L"Course Code";
			this->dgvAcademicHistory->Columns[1]->Width = 150;
			this->dgvAcademicHistory->Columns[2]->Name = L"Course Name";
			this->dgvAcademicHistory->Columns[2]->Width = 350;
			this->dgvAcademicHistory->Columns[3]->Name = L"Credits";
			this->dgvAcademicHistory->Columns[3]->Width = 100;
			this->dgvAcademicHistory->Columns[4]->Name = L"Grade";
			this->dgvAcademicHistory->Columns[4]->Width = 100;
			this->dgvAcademicHistory->Columns[5]->Name = L"Grade Points";
			this->dgvAcademicHistory->Columns[5]->Width = 150;

			this->mainPanel->Controls->Add(this->topPanel);
			this->mainPanel->Controls->Add(this->lblPageTitle);
			this->mainPanel->Controls->Add(this->lblSearchStudent);
			this->mainPanel->Controls->Add(this->txtSearchStudent);
			this->mainPanel->Controls->Add(this->btnSearch);
			this->mainPanel->Controls->Add(this->studentInfoPanel);
			this->mainPanel->Controls->Add(this->lblAcademicHistory);
			this->mainPanel->Controls->Add(this->lblFilterCourse);
			this->mainPanel->Controls->Add(this->cmbFilterCourse);
			this->mainPanel->Controls->Add(this->dgvAcademicHistory);

			// Form
			this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(1400, 800);
			this->Controls->Add(this->mainPanel);
			this->Controls->Add(this->sidebarPanel);
			this->Name = L"ViewStudentRecords";
			this->StartPosition = System::Windows::Forms::FormStartPosition::CenterScreen;
			this->Text = L"UARMS - Student Records";
			this->ResumeLayout(false);
		}
#pragma endregion

		void CreateSidebar() {
			this->sidebarPanel->BackColor = System::Drawing::Color::FromArgb(165, 42, 42);
			this->sidebarPanel->Dock = System::Windows::Forms::DockStyle::Left;
			this->sidebarPanel->Size = System::Drawing::Size(250, 800);

			int yPos = 140;
			CreateNavButton(this->btnHome, L"Home", yPos, false);
			CreateNavButton(this->btnProfile, L"My Profile", yPos += 55, false);
			CreateNavButton(this->btnMyCourses, L"My Courses", yPos += 55, false);
			CreateNavButton(this->btnClassLists, L"Class Lists", yPos += 55, false);
			CreateNavButton(this->btnGradeEntry, L"Grade Entry", yPos += 55, false);
			CreateNavButton(this->btnStudentRecords, L"Student Records", yPos += 55, true); // Active

			this->btnHelp = (gcnew System::Windows::Forms::Button());
			this->btnHelp->Text = L"⓵ Help";
			this->btnHelp->Location = System::Drawing::Point(30, 650);
			this->btnHelp->Size = System::Drawing::Size(190, 40);
			this->btnHelp->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnHelp->ForeColor = System::Drawing::Color::White;
			this->btnHelp->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11));

			this->btnLogout = (gcnew System::Windows::Forms::Button());
			this->btnLogout->Text = L"Logout";
			this->btnLogout->Location = System::Drawing::Point(20, 730);
			this->btnLogout->Size = System::Drawing::Size(210, 40);
			this->btnLogout->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnLogout->ForeColor = System::Drawing::Color::White;
			this->btnLogout->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11, System::Drawing::FontStyle::Bold));
			this->btnLogout->FlatAppearance->BorderSize = 0;
			this->btnLogout->TextAlign = System::Drawing::ContentAlignment::MiddleLeft;

			this->sidebarPanel->Controls->Add(this->btnHome);
			this->sidebarPanel->Controls->Add(this->btnProfile);
			this->sidebarPanel->Controls->Add(this->btnMyCourses);
			this->sidebarPanel->Controls->Add(this->btnClassLists);
			this->sidebarPanel->Controls->Add(this->btnGradeEntry);
			this->sidebarPanel->Controls->Add(this->btnStudentRecords);
			this->sidebarPanel->Controls->Add(this->btnHelp);
			this->sidebarPanel->Controls->Add(this->btnLogout);
		}

		void CreateNavButton(Button^% btn, String^ text, int yPos, bool isActive) {
			btn = (gcnew System::Windows::Forms::Button());
			btn->Text = text;
			btn->Location = System::Drawing::Point(20, yPos);
			btn->Size = System::Drawing::Size(210, 45);
			btn->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			btn->ForeColor = System::Drawing::Color::White;
			btn->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12, isActive ? System::Drawing::FontStyle::Bold : System::Drawing::FontStyle::Regular));
			btn->FlatAppearance->BorderSize = 0;
			btn->TextAlign = System::Drawing::ContentAlignment::MiddleLeft;
		}

		void btnSearch_Click(System::Object^ sender, System::EventArgs^ e) {
			if (String::IsNullOrWhiteSpace(txtSearchStudent->Text)) {
				MessageBox::Show("Please enter a student ID or name to search.", "No Input",
					MessageBoxButtons::OK, MessageBoxIcon::Warning);
				return;
			}

			// TODO: Search database
			LoadStudentInfo(txtSearchStudent->Text);
		}

		void LoadStudentInfo(String^ searchText) {
			// TODO: Load from database
			// For now, show sample data
			studentInfoPanel->Visible = true;
			lblAcademicHistory->Visible = true;
			lblFilterCourse->Visible = true;
			cmbFilterCourse->Visible = true;
			dgvAcademicHistory->Visible = true;

			lblStudentName->Text = L"Name: John Doe";
			lblStudentID->Text = L"Student ID: 28345678";
			lblStudentProgramme->Text = L"Programme: Computer Science | Year 3";
			lblStudentGPA->Text = L"Cumulative GPA: 3.85";

			LoadAcademicHistory();
		}

		void LoadAcademicHistory() {
			// TODO: Load from database
			dgvAcademicHistory->Rows->Clear();

			// Sample data
			dgvAcademicHistory->Rows->Add(gcnew cli::array< String^  > {
				L"Fall 2024", L"CS330", L"Computer Architecture", L"3", L"A", L"4.0"
			});
			dgvAcademicHistory->Rows->Add(gcnew cli::array< String^  > {
				L"Fall 2024", L"CS313", L"Intermediate Programming", L"3", L"A-", L"3.7"
			});
			dgvAcademicHistory->Rows->Add(gcnew cli::array< String^  > {
				L"Fall 2024", L"MATH201", L"Calculus II", L"4", L"B+", L"3.3"
			});
			dgvAcademicHistory->Rows->Add(gcnew cli::array< String^  > {
				L"Spring 2024", L"CS221", L"Data Structures", L"4", L"A", L"4.0"
			});
			dgvAcademicHistory->Rows->Add(gcnew cli::array< String^  > {
				L"Spring 2024", L"CS201", L"Algorithms", L"4", L"A-", L"3.7"
			});
			dgvAcademicHistory->Rows->Add(gcnew cli::array< String^  > {
				L"Fall 2023", L"CS101", L"Introduction to Programming", L"3", L"A", L"4.0"
			});

			// Color code grades
			for (int i = 0; i < dgvAcademicHistory->Rows->Count; i++) {
				String^ grade = dgvAcademicHistory->Rows[i]->Cells[4]->Value->ToString();
				if (grade->StartsWith("A")) {
					dgvAcademicHistory->Rows[i]->Cells[4]->Style->ForeColor = System::Drawing::Color::Green;
					dgvAcademicHistory->Rows[i]->Cells[4]->Style->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11, System::Drawing::FontStyle::Bold));
				}
				else if (grade->StartsWith("B")) {
					dgvAcademicHistory->Rows[i]->Cells[4]->Style->ForeColor = System::Drawing::Color::Blue;
					dgvAcademicHistory->Rows[i]->Cells[4]->Style->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11, System::Drawing::FontStyle::Bold));
				}
			}
		}
	};
}