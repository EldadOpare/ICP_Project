#pragma once

namespace ICPProject {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	public ref class CourseRegistration : public System::Windows::Forms::Form
	{
	public:
		String^ studentName;
		String^ studentID;

		CourseRegistration(void)
		{
			InitializeComponent();
			SetupForm();
		}

		CourseRegistration(String^ name, String^ id)
		{
			InitializeComponent();
			studentName = name;
			studentID = id;
			SetupForm();
			LoadAvailableCourses();
		}

	protected:
		~CourseRegistration()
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
	private: System::Windows::Forms::Button^ btnViewGrades;
	private: System::Windows::Forms::Button^ btnViewTranscript;
	private: System::Windows::Forms::Button^ btnViewFees;
	private: System::Windows::Forms::Button^ btnHelp;
	private: System::Windows::Forms::Button^ btnLogout;

	private: System::Windows::Forms::Label^ lblPageTitle;
	private: System::Windows::Forms::ComboBox^ cmbSemester;
	private: System::Windows::Forms::Label^ lblSelectSemester;
	private: System::Windows::Forms::Panel^ leftCoursesPanel;
	private: System::Windows::Forms::Panel^ rightCoursesPanel;
	private: System::Windows::Forms::Label^ lblAvailableCourses;
	private: System::Windows::Forms::Label^ lblSelectedCourses;
	private: System::Windows::Forms::DataGridView^ dgvAvailable;
	private: System::Windows::Forms::DataGridView^ dgvSelected;
	private: System::Windows::Forms::Button^ btnAdd;
	private: System::Windows::Forms::Button^ btnRemove;
	private: System::Windows::Forms::Label^ lblTotalCredits;
	private: System::Windows::Forms::Label^ lblTotalCreditsValue;
	private: System::Windows::Forms::Button^ btnRegister;
	private: System::Windows::Forms::Button^ btnClear;



	private:
		System::ComponentModel::Container^ components;
		int totalCredits = 0;
		const int MAX_CREDITS = 18;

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
			this->mainPanel = (gcnew System::Windows::Forms::Panel());
			this->rightCoursesPanel = (gcnew System::Windows::Forms::Panel());
			this->btnRegister = (gcnew System::Windows::Forms::Button());
			this->lblTotalCreditsValue = (gcnew System::Windows::Forms::Label());
			this->lblTotalCredits = (gcnew System::Windows::Forms::Label());
			this->btnClear = (gcnew System::Windows::Forms::Button());
			this->btnRemove = (gcnew System::Windows::Forms::Button());
			this->dgvSelected = (gcnew System::Windows::Forms::DataGridView());
			this->lblSelectedCourses = (gcnew System::Windows::Forms::Label());
			this->leftCoursesPanel = (gcnew System::Windows::Forms::Panel());
			this->btnAdd = (gcnew System::Windows::Forms::Button());
			this->dgvAvailable = (gcnew System::Windows::Forms::DataGridView());
			this->lblAvailableCourses = (gcnew System::Windows::Forms::Label());
			this->cmbSemester = (gcnew System::Windows::Forms::ComboBox());
			this->lblSelectSemester = (gcnew System::Windows::Forms::Label());
			this->lblPageTitle = (gcnew System::Windows::Forms::Label());
			this->sidebarPanel->SuspendLayout();
			this->mainPanel->SuspendLayout();
			this->rightCoursesPanel->SuspendLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dgvSelected))->BeginInit();
			this->leftCoursesPanel->SuspendLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dgvAvailable))->BeginInit();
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
			this->btnHelp->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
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
			this->btnViewFees->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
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
			this->btnViewTranscript->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->btnViewTranscript->Name = L"btnViewTranscript";
			this->btnViewTranscript->Size = System::Drawing::Size(280, 55);
			this->btnViewTranscript->TabIndex = 5;
			this->btnViewTranscript->Text = L"My Transcript";
			this->btnViewTranscript->TextAlign = System::Drawing::ContentAlignment::MiddleLeft;
			this->btnViewTranscript->UseVisualStyleBackColor = true;
			// 
			// btnViewGrades
			// 
			this->btnViewGrades->FlatAppearance->BorderSize = 0;
			this->btnViewGrades->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnViewGrades->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12));
			this->btnViewGrades->ForeColor = System::Drawing::Color::White;
			this->btnViewGrades->Location = System::Drawing::Point(27, 443);
			this->btnViewGrades->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->btnViewGrades->Name = L"btnViewGrades";
			this->btnViewGrades->Size = System::Drawing::Size(280, 55);
			this->btnViewGrades->TabIndex = 4;
			this->btnViewGrades->Text = L"My Grades";
			this->btnViewGrades->TextAlign = System::Drawing::ContentAlignment::MiddleLeft;
			this->btnViewGrades->UseVisualStyleBackColor = true;
			// 
			// btnViewCourses
			// 
			this->btnViewCourses->FlatAppearance->BorderSize = 0;
			this->btnViewCourses->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnViewCourses->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12));
			this->btnViewCourses->ForeColor = System::Drawing::Color::White;
			this->btnViewCourses->Location = System::Drawing::Point(27, 375);
			this->btnViewCourses->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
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
			this->btnRegisterCourses->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12, System::Drawing::FontStyle::Bold));
			this->btnRegisterCourses->ForeColor = System::Drawing::Color::White;
			this->btnRegisterCourses->Location = System::Drawing::Point(27, 308);
			this->btnRegisterCourses->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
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
			this->mainPanel->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(245)), static_cast<System::Int32>(static_cast<System::Byte>(245)),
				static_cast<System::Int32>(static_cast<System::Byte>(245)));
			this->mainPanel->Controls->Add(this->rightCoursesPanel);
			this->mainPanel->Controls->Add(this->leftCoursesPanel);
			this->mainPanel->Controls->Add(this->cmbSemester);
			this->mainPanel->Controls->Add(this->lblSelectSemester);
			this->mainPanel->Controls->Add(this->lblPageTitle);
			this->mainPanel->Dock = System::Windows::Forms::DockStyle::Fill;
			this->mainPanel->Location = System::Drawing::Point(333, 0);
			this->mainPanel->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->mainPanel->Name = L"mainPanel";
			this->mainPanel->Size = System::Drawing::Size(1534, 985);
			this->mainPanel->TabIndex = 1;
			// 
			// rightCoursesPanel
			// 
			this->rightCoursesPanel->BackColor = System::Drawing::Color::White;
			this->rightCoursesPanel->Controls->Add(this->btnRegister);
			this->rightCoursesPanel->Controls->Add(this->lblTotalCreditsValue);
			this->rightCoursesPanel->Controls->Add(this->lblTotalCredits);
			this->rightCoursesPanel->Controls->Add(this->btnClear);
			this->rightCoursesPanel->Controls->Add(this->btnRemove);
			this->rightCoursesPanel->Controls->Add(this->dgvSelected);
			this->rightCoursesPanel->Controls->Add(this->lblSelectedCourses);
			this->rightCoursesPanel->Location = System::Drawing::Point(773, 271);
			this->rightCoursesPanel->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->rightCoursesPanel->Name = L"rightCoursesPanel";
			this->rightCoursesPanel->Size = System::Drawing::Size(693, 652);
			this->rightCoursesPanel->TabIndex = 7;
			// 
			// btnRegister
			// 
			this->btnRegister->BackColor = System::Drawing::Color::Green;
			this->btnRegister->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnRegister->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12, System::Drawing::FontStyle::Bold));
			this->btnRegister->ForeColor = System::Drawing::Color::White;
			this->btnRegister->Location = System::Drawing::Point(33, 587);
			this->btnRegister->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->btnRegister->Name = L"btnRegister";
			this->btnRegister->Size = System::Drawing::Size(640, 49);
			this->btnRegister->TabIndex = 6;
			this->btnRegister->Text = L"Register for Courses";
			this->btnRegister->UseVisualStyleBackColor = false;
			this->btnRegister->Click += gcnew System::EventHandler(this, &CourseRegistration::btnRegister_Click);
			// 
			// lblTotalCreditsValue
			// 
			this->lblTotalCreditsValue->AutoSize = true;
			this->lblTotalCreditsValue->Font = (gcnew System::Drawing::Font(L"Segoe UI", 24, System::Drawing::FontStyle::Bold));
			this->lblTotalCreditsValue->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(165)),
				static_cast<System::Int32>(static_cast<System::Byte>(42)), static_cast<System::Int32>(static_cast<System::Byte>(42)));
			this->lblTotalCreditsValue->Location = System::Drawing::Point(415, 529);
			this->lblTotalCreditsValue->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->lblTotalCreditsValue->Name = L"lblTotalCreditsValue";
			this->lblTotalCreditsValue->Size = System::Drawing::Size(110, 54);
			this->lblTotalCreditsValue->TabIndex = 5;
			this->lblTotalCreditsValue->Text = L"0/18";
			// 
			// lblTotalCredits
			// 
			this->lblTotalCredits->AutoSize = true;
			this->lblTotalCredits->Font = (gcnew System::Drawing::Font(L"Segoe UI", 14, System::Drawing::FontStyle::Bold));
			this->lblTotalCredits->Location = System::Drawing::Point(189, 542);
			this->lblTotalCredits->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->lblTotalCredits->Name = L"lblTotalCredits";
			this->lblTotalCredits->Size = System::Drawing::Size(164, 32);
			this->lblTotalCredits->TabIndex = 4;
			this->lblTotalCredits->Text = L"Total Credits:";
			// 
			// btnClear
			// 
			this->btnClear->BackColor = System::Drawing::Color::Gray;
			this->btnClear->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnClear->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11));
			this->btnClear->ForeColor = System::Drawing::Color::White;
			this->btnClear->Location = System::Drawing::Point(376, 476);
			this->btnClear->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->btnClear->Name = L"btnClear";
			this->btnClear->Size = System::Drawing::Size(173, 43);
			this->btnClear->TabIndex = 3;
			this->btnClear->Text = L"Clear All";
			this->btnClear->UseVisualStyleBackColor = false;
			this->btnClear->Click += gcnew System::EventHandler(this, &CourseRegistration::btnClear_Click);
			// 
			// btnRemove
			// 
			this->btnRemove->BackColor = System::Drawing::Color::Gray;
			this->btnRemove->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnRemove->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11));
			this->btnRemove->ForeColor = System::Drawing::Color::White;
			this->btnRemove->Location = System::Drawing::Point(190, 476);
			this->btnRemove->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->btnRemove->Name = L"btnRemove";
			this->btnRemove->Size = System::Drawing::Size(173, 43);
			this->btnRemove->TabIndex = 2;
			this->btnRemove->Text = L"Remove";
			this->btnRemove->UseVisualStyleBackColor = false;
			this->btnRemove->Click += gcnew System::EventHandler(this, &CourseRegistration::btnRemove_Click);
			// 
			// dgvSelected
			// 
			this->dgvSelected->AllowUserToAddRows = false;
			this->dgvSelected->AllowUserToDeleteRows = false;
			this->dgvSelected->BackgroundColor = System::Drawing::Color::White;
			this->dgvSelected->BorderStyle = System::Windows::Forms::BorderStyle::None;
			this->dgvSelected->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
			this->dgvSelected->Location = System::Drawing::Point(27, 62);
			this->dgvSelected->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->dgvSelected->Name = L"dgvSelected";
			this->dgvSelected->ReadOnly = true;
			this->dgvSelected->RowHeadersVisible = false;
			this->dgvSelected->RowHeadersWidth = 51;
			this->dgvSelected->SelectionMode = System::Windows::Forms::DataGridViewSelectionMode::FullRowSelect;
			this->dgvSelected->Size = System::Drawing::Size(640, 406);
			this->dgvSelected->TabIndex = 1;
			// 
			// lblSelectedCourses
			// 
			this->lblSelectedCourses->AutoSize = true;
			this->lblSelectedCourses->Font = (gcnew System::Drawing::Font(L"Segoe UI", 14, System::Drawing::FontStyle::Bold));
			this->lblSelectedCourses->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(165)),
				static_cast<System::Int32>(static_cast<System::Byte>(42)), static_cast<System::Int32>(static_cast<System::Byte>(42)));
			this->lblSelectedCourses->Location = System::Drawing::Point(264, 18);
			this->lblSelectedCourses->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->lblSelectedCourses->Name = L"lblSelectedCourses";
			this->lblSelectedCourses->Size = System::Drawing::Size(206, 32);
			this->lblSelectedCourses->TabIndex = 0;
			this->lblSelectedCourses->Text = L"Selected Courses";
			// 
			// leftCoursesPanel
			// 
			this->leftCoursesPanel->BackColor = System::Drawing::Color::White;
			this->leftCoursesPanel->Controls->Add(this->btnAdd);
			this->leftCoursesPanel->Controls->Add(this->dgvAvailable);
			this->leftCoursesPanel->Controls->Add(this->lblAvailableCourses);
			this->leftCoursesPanel->Location = System::Drawing::Point(67, 271);
			this->leftCoursesPanel->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->leftCoursesPanel->Name = L"leftCoursesPanel";
			this->leftCoursesPanel->Size = System::Drawing::Size(627, 652);
			this->leftCoursesPanel->TabIndex = 6;
			// 
			// btnAdd
			// 
			this->btnAdd->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(165)), static_cast<System::Int32>(static_cast<System::Byte>(42)),
				static_cast<System::Int32>(static_cast<System::Byte>(42)));
			this->btnAdd->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnAdd->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11, System::Drawing::FontStyle::Bold));
			this->btnAdd->ForeColor = System::Drawing::Color::White;
			this->btnAdd->Location = System::Drawing::Point(193, 591);
			this->btnAdd->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->btnAdd->Name = L"btnAdd";
			this->btnAdd->Size = System::Drawing::Size(200, 43);
			this->btnAdd->TabIndex = 2;
			this->btnAdd->Text = L"Add ->";
			this->btnAdd->UseVisualStyleBackColor = false;
			this->btnAdd->Click += gcnew System::EventHandler(this, &CourseRegistration::btnAdd_Click);
			// 
			// dgvAvailable
			// 
			this->dgvAvailable->AllowUserToAddRows = false;
			this->dgvAvailable->AllowUserToDeleteRows = false;
			this->dgvAvailable->BackgroundColor = System::Drawing::Color::White;
			this->dgvAvailable->BorderStyle = System::Windows::Forms::BorderStyle::None;
			this->dgvAvailable->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
			this->dgvAvailable->Location = System::Drawing::Point(27, 62);
			this->dgvAvailable->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->dgvAvailable->MultiSelect = false;
			this->dgvAvailable->Name = L"dgvAvailable";
			this->dgvAvailable->ReadOnly = true;
			this->dgvAvailable->RowHeadersVisible = false;
			this->dgvAvailable->RowHeadersWidth = 51;
			this->dgvAvailable->SelectionMode = System::Windows::Forms::DataGridViewSelectionMode::FullRowSelect;
			this->dgvAvailable->Size = System::Drawing::Size(573, 529);
			this->dgvAvailable->TabIndex = 1;
			// 
			// lblAvailableCourses
			// 
			this->lblAvailableCourses->AutoSize = true;
			this->lblAvailableCourses->Font = (gcnew System::Drawing::Font(L"Segoe UI", 14, System::Drawing::FontStyle::Bold));
			this->lblAvailableCourses->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(165)),
				static_cast<System::Int32>(static_cast<System::Byte>(42)), static_cast<System::Int32>(static_cast<System::Byte>(42)));
			this->lblAvailableCourses->Location = System::Drawing::Point(187, 18);
			this->lblAvailableCourses->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->lblAvailableCourses->Name = L"lblAvailableCourses";
			this->lblAvailableCourses->Size = System::Drawing::Size(215, 32);
			this->lblAvailableCourses->TabIndex = 0;
			this->lblAvailableCourses->Text = L"Available Courses";
			// 
			// cmbSemester
			// 
			this->cmbSemester->DropDownStyle = System::Windows::Forms::ComboBoxStyle::DropDownList;
			this->cmbSemester->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11));
			this->cmbSemester->FormattingEnabled = true;
			this->cmbSemester->Location = System::Drawing::Point(145, 199);
			this->cmbSemester->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->cmbSemester->Name = L"cmbSemester";
			this->cmbSemester->Size = System::Drawing::Size(239, 33);
			this->cmbSemester->TabIndex = 3;
			// 
			// lblSelectSemester
			// 
			this->lblSelectSemester->AutoSize = true;
			this->lblSelectSemester->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11));
			this->lblSelectSemester->Location = System::Drawing::Point(71, 202);
			this->lblSelectSemester->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->lblSelectSemester->Name = L"lblSelectSemester";
			this->lblSelectSemester->Size = System::Drawing::Size(66, 25);
			this->lblSelectSemester->TabIndex = 2;
			this->lblSelectSemester->Text = L"Major:";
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
			this->lblPageTitle->Size = System::Drawing::Size(393, 54);
			this->lblPageTitle->TabIndex = 1;
			this->lblPageTitle->Text = L"Course Registration";
			// 
			// CourseRegistration
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(1867, 985);
			this->Controls->Add(this->mainPanel);
			this->Controls->Add(this->sidebarPanel);
			this->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->Name = L"CourseRegistration";
			this->StartPosition = System::Windows::Forms::FormStartPosition::CenterScreen;
			this->Text = L"UARMS - Course Registration";
			this->sidebarPanel->ResumeLayout(false);
			this->mainPanel->ResumeLayout(false);
			this->mainPanel->PerformLayout();
			this->rightCoursesPanel->ResumeLayout(false);
			this->rightCoursesPanel->PerformLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dgvSelected))->EndInit();
			this->leftCoursesPanel->ResumeLayout(false);
			this->leftCoursesPanel->PerformLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dgvAvailable))->EndInit();
			this->ResumeLayout(false);

		}
#pragma endregion

		void SetupForm() {
			// Setup semester items
			this->cmbSemester->Items->Add("Spring 2025");
			this->cmbSemester->Items->Add("Fall 2024");
			if (this->cmbSemester->Items->Count > 0) {
				this->cmbSemester->SelectedIndex = 0;
			}

			// Setup department filter items
			this->cmbDepartment->Items->Add("All Departments");
			this->cmbDepartment->Items->Add("Computer Science");
			this->cmbDepartment->Items->Add("Business Administration");
			this->cmbDepartment->Items->Add("Engineering");
			this->cmbDepartment->Items->Add("Mathematics & Sciences");
			if (this->cmbDepartment->Items->Count > 0) {
				this->cmbDepartment->SelectedIndex = 0;
			}

			// Setup available courses DataGridView
			this->dgvAvailable->Columns->Clear();
			this->dgvAvailable->Columns->Add("Code", "Code");
			this->dgvAvailable->Columns->Add("CourseName", "Course Name");
			this->dgvAvailable->Columns->Add("Credits", "Credits");
			this->dgvAvailable->Columns->Add("Seats", "Seats");
			this->dgvAvailable->Columns[0]->Width = 80;
			this->dgvAvailable->Columns[1]->Width = 200;
			this->dgvAvailable->Columns[2]->Width = 60;
			this->dgvAvailable->Columns[3]->Width = 60;

			// Setup selected courses DataGridView
			this->dgvSelected->Columns->Clear();
			this->dgvSelected->Columns->Add("Code", "Code");
			this->dgvSelected->Columns->Add("CourseName", "Course Name");
			this->dgvSelected->Columns->Add("Credits", "Credits");
			this->dgvSelected->Columns[0]->Width = 80;
			this->dgvSelected->Columns[1]->Width = 280;
			this->dgvSelected->Columns[2]->Width = 80;
		}

		void LoadAvailableCourses() {
			this->dgvAvailable->Rows->Clear();

			// Add sample data
			this->dgvAvailable->Rows->Add("CS459", "Natural Language Processing", "3", "15/30");
			this->dgvAvailable->Rows->Add("CS451", "Machine Learning", "4", "20/30");
			this->dgvAvailable->Rows->Add("CS411", "Software Engineering", "3", "18/25");
			this->dgvAvailable->Rows->Add("MATH301", "Linear Algebra", "4", "22/30");
			this->dgvAvailable->Rows->Add("CS425", "Database Systems", "3", "12/25");
			this->dgvAvailable->Rows->Add("BA301", "Marketing Principles", "3", "25/30");
		}

		void UpdateTotalCredits() {
			totalCredits = 0;
			for (int i = 0; i < dgvSelected->Rows->Count; i++) {
				totalCredits += int::Parse(dgvSelected->Rows[i]->Cells[2]->Value->ToString());
			}

			lblTotalCreditsValue->Text = totalCredits.ToString() + "/" + MAX_CREDITS.ToString();

			if (totalCredits > MAX_CREDITS) {
				lblTotalCreditsValue->ForeColor = System::Drawing::Color::Red;
			}
			else if (totalCredits >= 12) {
				lblTotalCreditsValue->ForeColor = System::Drawing::Color::Green;
			}
			else {
				lblTotalCreditsValue->ForeColor = System::Drawing::Color::FromArgb(
					static_cast<System::Int32>(static_cast<System::Byte>(165)),
					static_cast<System::Int32>(static_cast<System::Byte>(42)),
					static_cast<System::Int32>(static_cast<System::Byte>(42)));
			}
		}

		void btnAdd_Click(System::Object^ sender, System::EventArgs^ e) {
			if (dgvAvailable->SelectedRows->Count == 0) {
				MessageBox::Show("Please select a course to add.", "No Selection", MessageBoxButtons::OK, MessageBoxIcon::Warning);
				return;
			}

			DataGridViewRow^ selectedRow = dgvAvailable->SelectedRows[0];
			String^ code = selectedRow->Cells[0]->Value->ToString();
			String^ name = selectedRow->Cells[1]->Value->ToString();
			String^ credits = selectedRow->Cells[2]->Value->ToString();

			// Check if already added
			for (int i = 0; i < dgvSelected->Rows->Count; i++) {
				if (dgvSelected->Rows[i]->Cells[0]->Value->ToString() == code) {
					MessageBox::Show("This course is already selected!", "Duplicate", MessageBoxButtons::OK, MessageBoxIcon::Warning);
					return;
				}
			}

			// Check credit limit
			if (totalCredits + int::Parse(credits) > MAX_CREDITS) {
				MessageBox::Show("Adding this course will exceed the maximum credit limit of " + MAX_CREDITS + "!",
					"Credit Limit", MessageBoxButtons::OK, MessageBoxIcon::Warning);
				return;
			}

			// Add to selected
			dgvSelected->Rows->Add(code, name, credits);
			UpdateTotalCredits();
		}

		void btnRemove_Click(System::Object^ sender, System::EventArgs^ e) {
			if (dgvSelected->SelectedRows->Count == 0) {
				MessageBox::Show("Please select a course to remove.", "No Selection", MessageBoxButtons::OK, MessageBoxIcon::Warning);
				return;
			}

			dgvSelected->Rows->RemoveAt(dgvSelected->SelectedRows[0]->Index);
			UpdateTotalCredits();
		}

		void btnClear_Click(System::Object^ sender, System::EventArgs^ e) {
			if (dgvSelected->Rows->Count == 0) return;

			if (MessageBox::Show("Clear all selected courses?", "Confirm",
				MessageBoxButtons::YesNo, MessageBoxIcon::Question) == System::Windows::Forms::DialogResult::Yes) {
				dgvSelected->Rows->Clear();
				UpdateTotalCredits();
			}
		}

		void btnRegister_Click(System::Object^ sender, System::EventArgs^ e) {
			if (dgvSelected->Rows->Count == 0) {
				MessageBox::Show("Please select at least one course to register.", "No Courses",
					MessageBoxButtons::OK, MessageBoxIcon::Warning);
				return;
			}

			if (totalCredits < 12) {
				MessageBox::Show("Warning: You are registering for less than 12 credits. This may affect your full-time student status.",
					"Low Credits", MessageBoxButtons::OK, MessageBoxIcon::Warning);
			}

			if (MessageBox::Show("Register for " + dgvSelected->Rows->Count + " courses (" + totalCredits + " credits)?",
				"Confirm Registration", MessageBoxButtons::YesNo, MessageBoxIcon::Question) == System::Windows::Forms::DialogResult::Yes) {

				// TODO: Save to database
				MessageBox::Show("Successfully registered for " + dgvSelected->Rows->Count + " courses!",
					"Success", MessageBoxButtons::OK, MessageBoxIcon::Information);

				dgvSelected->Rows->Clear();
				UpdateTotalCredits();
			}
		}

		void cmbDepartment_SelectedIndexChanged(System::Object^ sender, System::EventArgs^ e) {
			// TODO: Filter courses by department
			LoadAvailableCourses();
		}
	};
}