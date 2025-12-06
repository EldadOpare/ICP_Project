#pragma once

namespace ICPProject {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	public ref class Grades : public System::Windows::Forms::Form
	{
	public:
		String^ studentName;
	private: System::Windows::Forms::Label^ label1;
	public:
		String^ studentID;

		Grades(void)
		{
			InitializeComponent();
			SetupForm();
		}

		Grades(String^ name, String^ id)
		{
			InitializeComponent();
			studentName = name;
			studentID = id;
			SetupForm();
			this->lblPageTitle->Text = "My Grades - " + name;
			LoadGrades();
		}

	protected:
		~Grades()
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
	private: System::Windows::Forms::Button^ btnRegisterCourses;
	private: System::Windows::Forms::Button^ btnViewCourses;
	private: System::Windows::Forms::Button^ btnGrades;
	private: System::Windows::Forms::Button^ btnViewTranscript;
	private: System::Windows::Forms::Button^ btnViewFees;
	private: System::Windows::Forms::Button^ btnHelp;
	private: System::Windows::Forms::Button^ btnLogout;

	private: System::Windows::Forms::Label^ lblPageTitle;
	private: System::Windows::Forms::ComboBox^ cmbSemester;
	private: System::Windows::Forms::Label^ lblSelectSemester;
	private: System::Windows::Forms::DataGridView^ dgvGrades;
	private: System::Windows::Forms::Panel^ gpaPanel;
	private: System::Windows::Forms::Label^ lblSemesterGPATitle;
	private: System::Windows::Forms::Label^ lblSemesterGPAValue;
	private: System::Windows::Forms::Label^ lblCumulativeGPATitle;
	private: System::Windows::Forms::Label^ lblCumulativeGPAValue;
	private: System::Windows::Forms::Label^ lblTotalCreditsTitle;
	private: System::Windows::Forms::Label^ lblTotalCreditsValue;
	private: System::Windows::Forms::Button^ btnExport;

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
			this->btnGrades = (gcnew System::Windows::Forms::Button());
			this->btnViewCourses = (gcnew System::Windows::Forms::Button());
			this->btnRegisterCourses = (gcnew System::Windows::Forms::Button());
			this->btnProfile = (gcnew System::Windows::Forms::Button());
			this->btnHome = (gcnew System::Windows::Forms::Button());
			this->mainPanel = (gcnew System::Windows::Forms::Panel());
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->btnExport = (gcnew System::Windows::Forms::Button());
			this->gpaPanel = (gcnew System::Windows::Forms::Panel());
			this->lblTotalCreditsValue = (gcnew System::Windows::Forms::Label());
			this->lblTotalCreditsTitle = (gcnew System::Windows::Forms::Label());
			this->lblCumulativeGPAValue = (gcnew System::Windows::Forms::Label());
			this->lblCumulativeGPATitle = (gcnew System::Windows::Forms::Label());
			this->lblSemesterGPAValue = (gcnew System::Windows::Forms::Label());
			this->lblSemesterGPATitle = (gcnew System::Windows::Forms::Label());
			this->dgvGrades = (gcnew System::Windows::Forms::DataGridView());
			this->cmbSemester = (gcnew System::Windows::Forms::ComboBox());
			this->lblSelectSemester = (gcnew System::Windows::Forms::Label());
			this->lblPageTitle = (gcnew System::Windows::Forms::Label());
			this->sidebarPanel->SuspendLayout();
			this->mainPanel->SuspendLayout();
			this->gpaPanel->SuspendLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dgvGrades))->BeginInit();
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
			this->sidebarPanel->Controls->Add(this->btnGrades);
			this->sidebarPanel->Controls->Add(this->btnViewCourses);
			this->sidebarPanel->Controls->Add(this->btnRegisterCourses);
			this->sidebarPanel->Controls->Add(this->btnProfile);
			this->sidebarPanel->Controls->Add(this->btnHome);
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
			this->btnLogout->TabIndex = 8;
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
			this->btnHelp->Margin = System::Windows::Forms::Padding(4);
			this->btnHelp->Name = L"btnHelp";
			this->btnHelp->Size = System::Drawing::Size(253, 49);
			this->btnHelp->TabIndex = 7;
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
			this->btnViewFees->TabIndex = 6;
			this->btnViewFees->Text = L"Fee Status";
			this->btnViewFees->TextAlign = System::Drawing::ContentAlignment::MiddleLeft;
			this->btnViewFees->UseVisualStyleBackColor = true;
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
			this->btnViewTranscript->TabIndex = 5;
			this->btnViewTranscript->Text = L"My Transcript";
			this->btnViewTranscript->TextAlign = System::Drawing::ContentAlignment::MiddleLeft;
			this->btnViewTranscript->UseVisualStyleBackColor = true;
			// 
			// btnGrades
			// 
			this->btnGrades->FlatAppearance->BorderSize = 0;
			this->btnGrades->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnGrades->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12, System::Drawing::FontStyle::Bold));
			this->btnGrades->ForeColor = System::Drawing::Color::White;
			this->btnGrades->Location = System::Drawing::Point(27, 443);
			this->btnGrades->Margin = System::Windows::Forms::Padding(4);
			this->btnGrades->Name = L"btnGrades";
			this->btnGrades->Size = System::Drawing::Size(280, 55);
			this->btnGrades->TabIndex = 4;
			this->btnGrades->Text = L"My Grades";
			this->btnGrades->TextAlign = System::Drawing::ContentAlignment::MiddleLeft;
			this->btnGrades->UseVisualStyleBackColor = true;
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
			this->btnViewCourses->TabIndex = 3;
			this->btnViewCourses->Text = L"My Courses";
			this->btnViewCourses->TextAlign = System::Drawing::ContentAlignment::MiddleLeft;
			this->btnViewCourses->UseVisualStyleBackColor = true;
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
			this->btnRegisterCourses->TabIndex = 2;
			this->btnRegisterCourses->Text = L"Register Courses";
			this->btnRegisterCourses->TextAlign = System::Drawing::ContentAlignment::MiddleLeft;
			this->btnRegisterCourses->UseVisualStyleBackColor = true;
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
			this->btnHome->Margin = System::Windows::Forms::Padding(4);
			this->btnHome->Name = L"btnHome";
			this->btnHome->Size = System::Drawing::Size(280, 55);
			this->btnHome->TabIndex = 0;
			this->btnHome->Text = L"Home";
			this->btnHome->TextAlign = System::Drawing::ContentAlignment::MiddleLeft;
			this->btnHome->UseVisualStyleBackColor = true;
			// 
			// mainPanel
			// 
			this->mainPanel->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(245)), static_cast<System::Int32>(static_cast<System::Byte>(245)),
				static_cast<System::Int32>(static_cast<System::Byte>(245)));
			this->mainPanel->Controls->Add(this->label1);
			this->mainPanel->Controls->Add(this->btnExport);
			this->mainPanel->Controls->Add(this->gpaPanel);
			this->mainPanel->Controls->Add(this->dgvGrades);
			this->mainPanel->Controls->Add(this->cmbSemester);
			this->mainPanel->Controls->Add(this->lblSelectSemester);
			this->mainPanel->Controls->Add(this->lblPageTitle);
			this->mainPanel->Dock = System::Windows::Forms::DockStyle::Fill;
			this->mainPanel->Location = System::Drawing::Point(333, 0);
			this->mainPanel->Margin = System::Windows::Forms::Padding(4);
			this->mainPanel->Name = L"mainPanel";
			this->mainPanel->Size = System::Drawing::Size(1534, 985);
			this->mainPanel->TabIndex = 1;
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->BackColor = System::Drawing::Color::White;
			this->label1->Font = (gcnew System::Drawing::Font(L"Segoe UI", 10));
			this->label1->ForeColor = System::Drawing::Color::Gray;
			this->label1->Location = System::Drawing::Point(302, 187);
			this->label1->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(133, 23);
			this->label1->TabIndex = 7;
			this->label1->Text = L"SEM 1 (2024/25)";
			// 
			// btnExport
			// 
			this->btnExport->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(165)), static_cast<System::Int32>(static_cast<System::Byte>(42)),
				static_cast<System::Int32>(static_cast<System::Byte>(42)));
			this->btnExport->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnExport->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11, System::Drawing::FontStyle::Bold));
			this->btnExport->ForeColor = System::Drawing::Color::White;
			this->btnExport->Location = System::Drawing::Point(1267, 855);
			this->btnExport->Margin = System::Windows::Forms::Padding(4);
			this->btnExport->Name = L"btnExport";
			this->btnExport->Size = System::Drawing::Size(200, 55);
			this->btnExport->TabIndex = 6;
			this->btnExport->Text = L"Export to PDF";
			this->btnExport->UseVisualStyleBackColor = false;
			// 
			// gpaPanel
			// 
			this->gpaPanel->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->gpaPanel->Controls->Add(this->lblTotalCreditsValue);
			this->gpaPanel->Controls->Add(this->lblTotalCreditsTitle);
			this->gpaPanel->Controls->Add(this->lblCumulativeGPAValue);
			this->gpaPanel->Controls->Add(this->lblCumulativeGPATitle);
			this->gpaPanel->Controls->Add(this->lblSemesterGPAValue);
			this->gpaPanel->Controls->Add(this->lblSemesterGPATitle);
			this->gpaPanel->Location = System::Drawing::Point(67, 702);
			this->gpaPanel->Margin = System::Windows::Forms::Padding(4);
			this->gpaPanel->Name = L"gpaPanel";
			this->gpaPanel->Size = System::Drawing::Size(1399, 123);
			this->gpaPanel->TabIndex = 5;
			// 
			// lblTotalCreditsValue
			// 
			this->lblTotalCreditsValue->AutoSize = true;
			this->lblTotalCreditsValue->Font = (gcnew System::Drawing::Font(L"Segoe UI", 18, System::Drawing::FontStyle::Bold));
			this->lblTotalCreditsValue->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(165)),
				static_cast<System::Int32>(static_cast<System::Byte>(42)), static_cast<System::Int32>(static_cast<System::Byte>(42)));
			this->lblTotalCreditsValue->Location = System::Drawing::Point(933, 62);
			this->lblTotalCreditsValue->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->lblTotalCreditsValue->Name = L"lblTotalCreditsValue";
			this->lblTotalCreditsValue->Size = System::Drawing::Size(116, 41);
			this->lblTotalCreditsValue->TabIndex = 5;
			this->lblTotalCreditsValue->Text = L"20/120";
			// 
			// lblTotalCreditsTitle
			// 
			this->lblTotalCreditsTitle->AutoSize = true;
			this->lblTotalCreditsTitle->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12, System::Drawing::FontStyle::Bold));
			this->lblTotalCreditsTitle->Location = System::Drawing::Point(933, 25);
			this->lblTotalCreditsTitle->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->lblTotalCreditsTitle->Name = L"lblTotalCreditsTitle";
			this->lblTotalCreditsTitle->Size = System::Drawing::Size(136, 28);
			this->lblTotalCreditsTitle->TabIndex = 4;
			this->lblTotalCreditsTitle->Text = L"Total Credits:";
			// 
			// lblCumulativeGPAValue
			// 
			this->lblCumulativeGPAValue->AutoSize = true;
			this->lblCumulativeGPAValue->Font = (gcnew System::Drawing::Font(L"Segoe UI", 18, System::Drawing::FontStyle::Bold));
			this->lblCumulativeGPAValue->ForeColor = System::Drawing::Color::Green;
			this->lblCumulativeGPAValue->Location = System::Drawing::Point(467, 62);
			this->lblCumulativeGPAValue->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->lblCumulativeGPAValue->Name = L"lblCumulativeGPAValue";
			this->lblCumulativeGPAValue->Size = System::Drawing::Size(77, 41);
			this->lblCumulativeGPAValue->TabIndex = 3;
			this->lblCumulativeGPAValue->Text = L"3.85";
			// 
			// lblCumulativeGPATitle
			// 
			this->lblCumulativeGPATitle->AutoSize = true;
			this->lblCumulativeGPATitle->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12, System::Drawing::FontStyle::Bold));
			this->lblCumulativeGPATitle->Location = System::Drawing::Point(467, 25);
			this->lblCumulativeGPATitle->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->lblCumulativeGPATitle->Name = L"lblCumulativeGPATitle";
			this->lblCumulativeGPATitle->Size = System::Drawing::Size(169, 28);
			this->lblCumulativeGPATitle->TabIndex = 2;
			this->lblCumulativeGPATitle->Text = L"Cumulative GPA:";
			// 
			// lblSemesterGPAValue
			// 
			this->lblSemesterGPAValue->AutoSize = true;
			this->lblSemesterGPAValue->Font = (gcnew System::Drawing::Font(L"Segoe UI", 18, System::Drawing::FontStyle::Bold));
			this->lblSemesterGPAValue->ForeColor = System::Drawing::Color::Green;
			this->lblSemesterGPAValue->Location = System::Drawing::Point(27, 62);
			this->lblSemesterGPAValue->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->lblSemesterGPAValue->Name = L"lblSemesterGPAValue";
			this->lblSemesterGPAValue->Size = System::Drawing::Size(77, 41);
			this->lblSemesterGPAValue->TabIndex = 1;
			this->lblSemesterGPAValue->Text = L"3.78";
			// 
			// lblSemesterGPATitle
			// 
			this->lblSemesterGPATitle->AutoSize = true;
			this->lblSemesterGPATitle->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12, System::Drawing::FontStyle::Bold));
			this->lblSemesterGPATitle->Location = System::Drawing::Point(27, 25);
			this->lblSemesterGPATitle->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->lblSemesterGPATitle->Name = L"lblSemesterGPATitle";
			this->lblSemesterGPATitle->Size = System::Drawing::Size(149, 28);
			this->lblSemesterGPATitle->TabIndex = 0;
			this->lblSemesterGPATitle->Text = L"Semester GPA:";
			// 
			// dgvGrades
			// 
			this->dgvGrades->AllowUserToAddRows = false;
			this->dgvGrades->AllowUserToDeleteRows = false;
			this->dgvGrades->BackgroundColor = System::Drawing::Color::White;
			this->dgvGrades->BorderStyle = System::Windows::Forms::BorderStyle::None;
			this->dgvGrades->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
			this->dgvGrades->Location = System::Drawing::Point(67, 246);
			this->dgvGrades->Margin = System::Windows::Forms::Padding(4);
			this->dgvGrades->Name = L"dgvGrades";
			this->dgvGrades->ReadOnly = true;
			this->dgvGrades->RowHeadersVisible = false;
			this->dgvGrades->RowHeadersWidth = 51;
			this->dgvGrades->SelectionMode = System::Windows::Forms::DataGridViewSelectionMode::FullRowSelect;
			this->dgvGrades->Size = System::Drawing::Size(1400, 431);
			this->dgvGrades->TabIndex = 4;
			// 
			// cmbSemester
			// 
			this->cmbSemester->DropDownStyle = System::Windows::Forms::ComboBoxStyle::DropDownList;
			this->cmbSemester->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11));
			this->cmbSemester->FormattingEnabled = true;
			this->cmbSemester->Location = System::Drawing::Point(293, 182);
			this->cmbSemester->Margin = System::Windows::Forms::Padding(4);
			this->cmbSemester->Name = L"cmbSemester";
			this->cmbSemester->Size = System::Drawing::Size(265, 33);
			this->cmbSemester->TabIndex = 3;
			this->cmbSemester->SelectedIndexChanged += gcnew System::EventHandler(this, &Grades::cmbSemester_SelectedIndexChanged);
			// 
			// lblSelectSemester
			// 
			this->lblSelectSemester->AutoSize = true;
			this->lblSelectSemester->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12, System::Drawing::FontStyle::Bold));
			this->lblSelectSemester->Location = System::Drawing::Point(67, 185);
			this->lblSelectSemester->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->lblSelectSemester->Name = L"lblSelectSemester";
			this->lblSelectSemester->Size = System::Drawing::Size(168, 28);
			this->lblSelectSemester->TabIndex = 2;
			this->lblSelectSemester->Text = L"Select Semester:";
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
			this->lblPageTitle->Size = System::Drawing::Size(225, 54);
			this->lblPageTitle->TabIndex = 1;
			this->lblPageTitle->Text = L"My Grades";
			// 
			// Grades
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(1867, 985);
			this->Controls->Add(this->mainPanel);
			this->Controls->Add(this->sidebarPanel);
			this->Margin = System::Windows::Forms::Padding(4);
			this->Name = L"Grades";
			this->StartPosition = System::Windows::Forms::FormStartPosition::CenterScreen;
			this->Text = L"UARMS - My Grades";
			this->sidebarPanel->ResumeLayout(false);
			this->mainPanel->ResumeLayout(false);
			this->mainPanel->PerformLayout();
			this->gpaPanel->ResumeLayout(false);
			this->gpaPanel->PerformLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dgvGrades))->EndInit();
			this->ResumeLayout(false);

		}
#pragma endregion

		void SetupForm() {
			// Add semester items
			this->cmbSemester->Items->Add("Fall 2024");
			this->cmbSemester->Items->Add("Spring 2024");
			this->cmbSemester->Items->Add("Fall 2023");
			this->cmbSemester->Items->Add("Spring 2023");
			if (this->cmbSemester->Items->Count > 0) {
				this->cmbSemester->SelectedIndex = 0;
			}

			// Setup DataGridView columns
			this->dgvGrades->Columns->Clear();
			this->dgvGrades->Columns->Add("CourseCode", "Course Code");
			this->dgvGrades->Columns->Add("CourseName", "Course Name");
			this->dgvGrades->Columns->Add("Credits", "Credits");
			this->dgvGrades->Columns->Add("Grade", "Grade");
			this->dgvGrades->Columns->Add("GradePoints", "Grade Points");

			this->dgvGrades->Columns[0]->Width = 150;
			this->dgvGrades->Columns[1]->Width = 450;
			this->dgvGrades->Columns[2]->Width = 100;
			this->dgvGrades->Columns[3]->Width = 100;
			this->dgvGrades->Columns[4]->Width = 150;
		}

		void LoadGrades() {
			// Clear existing data
			this->dgvGrades->Rows->Clear();

			// Add sample data
			this->dgvGrades->Rows->Add("CS330", "Computer Architecture", "3", "A", "4.0");
			this->dgvGrades->Rows->Add("CS313", "Intermediate Programming", "3", "A-", "3.7");
			this->dgvGrades->Rows->Add("MATH201", "Calculus II", "4", "B+", "3.3");
			this->dgvGrades->Rows->Add("ENG202", "Technical Writing", "3", "A", "4.0");
			this->dgvGrades->Rows->Add("CS221", "Data Structures", "4", "A-", "3.7");
			this->dgvGrades->Rows->Add("BA101", "Business Fundamentals", "3", "B+", "3.3");

			// Color code grades
			for (int i = 0; i < this->dgvGrades->Rows->Count; i++) {
				String^ grade = this->dgvGrades->Rows[i]->Cells[3]->Value->ToString();
				if (grade->StartsWith("A")) {
					this->dgvGrades->Rows[i]->Cells[3]->Style->ForeColor = System::Drawing::Color::Green;
					this->dgvGrades->Rows[i]->Cells[3]->Style->Font = (gcnew System::Drawing::Font("Segoe UI", 11, System::Drawing::FontStyle::Bold));
				}
				else if (grade->StartsWith("B")) {
					this->dgvGrades->Rows[i]->Cells[3]->Style->ForeColor = System::Drawing::Color::Blue;
					this->dgvGrades->Rows[i]->Cells[3]->Style->Font = (gcnew System::Drawing::Font("Segoe UI", 11, System::Drawing::FontStyle::Bold));
				}
			}
		}

		void cmbSemester_SelectedIndexChanged(System::Object^ sender, System::EventArgs^ e) {
			LoadGrades();
		}
	private: System::Void topPanel_Paint(System::Object^ sender, System::Windows::Forms::PaintEventArgs^ e) {	}
};
}