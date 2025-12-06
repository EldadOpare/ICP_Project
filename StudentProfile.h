#pragma once

namespace ICPProject {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	public ref class StudentProfile : public System::Windows::Forms::Form
	{
	public:
		String^ studentName;
	private: System::Windows::Forms::TextBox^ textBox2;
	public:
	private: System::Windows::Forms::TextBox^ textBox1;
	private: System::Windows::Forms::Label^ label2;
	private: System::Windows::Forms::Label^ label1;
	private: System::Windows::Forms::PictureBox^ pictureBox1;
		   String^ studentID;

		StudentProfile(void)
		{
			InitializeComponent();
			SetupForm();
		}

		StudentProfile(String^ name, String^ id)
		{
			InitializeComponent();
			studentName = name;
			studentID = id;
			SetupForm();
			LoadStudentProfile();
		}

	protected:
		~StudentProfile()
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
	private: System::Windows::Forms::Button^ btnGrades;
	private: System::Windows::Forms::Button^ btnCourses;
	private: System::Windows::Forms::Button^ btnRegistration;
	private: System::Windows::Forms::Button^ btnProfile;
	private: System::Windows::Forms::Button^ btnHelp;
	private: System::Windows::Forms::Button^ btnLogout;

	private: System::Windows::Forms::Label^ lblPageTitle;
	private: System::Windows::Forms::Panel^ profilePanel;



		   // Column 1 fields
	private: System::Windows::Forms::Label^ lblFullName;
	private: System::Windows::Forms::TextBox^ txtFullName;
	private: System::Windows::Forms::Label^ lblStudentID;
	private: System::Windows::Forms::TextBox^ txtStudentID;
	private: System::Windows::Forms::Label^ lblEmail;


	private: System::Windows::Forms::TextBox^ txtPhone;
	private: System::Windows::Forms::Label^ lblDateOfBirth;
	private: System::Windows::Forms::DateTimePicker^ dtpDateOfBirth;
	private: System::Windows::Forms::Label^ lblGender;


		   // Column 2 fields
	private: System::Windows::Forms::Label^ lblProgramme;
	private: System::Windows::Forms::ComboBox^ cmbProgramme;











	private: System::Windows::Forms::Button^ btnEdit;
	private: System::Windows::Forms::Button^ btnSave;
	private: System::Windows::Forms::Button^ btnCancel;

	private: bool isEditing;

	private:
		System::ComponentModel::Container^ components;

#pragma region Windows Form Designer generated code
		void InitializeComponent(void)
		{
			this->sidebarPanel = (gcnew System::Windows::Forms::Panel());
			this->btnLogout = (gcnew System::Windows::Forms::Button());
			this->btnHelp = (gcnew System::Windows::Forms::Button());
			this->btnProfile = (gcnew System::Windows::Forms::Button());
			this->btnRegistration = (gcnew System::Windows::Forms::Button());
			this->btnCourses = (gcnew System::Windows::Forms::Button());
			this->btnGrades = (gcnew System::Windows::Forms::Button());
			this->btnHome = (gcnew System::Windows::Forms::Button());
			this->lblAppSubtitle = (gcnew System::Windows::Forms::Label());
			this->lblAppTitle = (gcnew System::Windows::Forms::Label());
			this->logoBox = (gcnew System::Windows::Forms::PictureBox());
			this->mainPanel = (gcnew System::Windows::Forms::Panel());
			this->btnCancel = (gcnew System::Windows::Forms::Button());
			this->btnSave = (gcnew System::Windows::Forms::Button());
			this->btnEdit = (gcnew System::Windows::Forms::Button());
			this->profilePanel = (gcnew System::Windows::Forms::Panel());
			this->lblFullName = (gcnew System::Windows::Forms::Label());
			this->txtFullName = (gcnew System::Windows::Forms::TextBox());
			this->lblStudentID = (gcnew System::Windows::Forms::Label());
			this->txtStudentID = (gcnew System::Windows::Forms::TextBox());
			this->lblEmail = (gcnew System::Windows::Forms::Label());
			this->txtPhone = (gcnew System::Windows::Forms::TextBox());
			this->lblDateOfBirth = (gcnew System::Windows::Forms::Label());
			this->dtpDateOfBirth = (gcnew System::Windows::Forms::DateTimePicker());
			this->lblGender = (gcnew System::Windows::Forms::Label());
			this->lblProgramme = (gcnew System::Windows::Forms::Label());
			this->cmbProgramme = (gcnew System::Windows::Forms::ComboBox());
			this->lblPageTitle = (gcnew System::Windows::Forms::Label());
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->pictureBox1 = (gcnew System::Windows::Forms::PictureBox());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->textBox1 = (gcnew System::Windows::Forms::TextBox());
			this->textBox2 = (gcnew System::Windows::Forms::TextBox());
			this->sidebarPanel->SuspendLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->logoBox))->BeginInit();
			this->mainPanel->SuspendLayout();
			this->profilePanel->SuspendLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox1))->BeginInit();
			this->SuspendLayout();
			// 
			// sidebarPanel
			// 
			this->sidebarPanel->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(165)), static_cast<System::Int32>(static_cast<System::Byte>(42)),
				static_cast<System::Int32>(static_cast<System::Byte>(42)));
			this->sidebarPanel->Controls->Add(this->btnLogout);
			this->sidebarPanel->Controls->Add(this->btnHelp);
			this->sidebarPanel->Controls->Add(this->btnProfile);
			this->sidebarPanel->Controls->Add(this->btnRegistration);
			this->sidebarPanel->Controls->Add(this->btnCourses);
			this->sidebarPanel->Controls->Add(this->btnGrades);
			this->sidebarPanel->Controls->Add(this->btnHome);
			this->sidebarPanel->Controls->Add(this->lblAppSubtitle);
			this->sidebarPanel->Controls->Add(this->lblAppTitle);
			this->sidebarPanel->Controls->Add(this->logoBox);
			this->sidebarPanel->Dock = System::Windows::Forms::DockStyle::Left;
			this->sidebarPanel->Location = System::Drawing::Point(0, 0);
			this->sidebarPanel->Margin = System::Windows::Forms::Padding(4);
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
			this->btnLogout->Margin = System::Windows::Forms::Padding(4);
			this->btnLogout->Name = L"btnLogout";
			this->btnLogout->Size = System::Drawing::Size(280, 49);
			this->btnLogout->TabIndex = 9;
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
			this->btnHelp->Margin = System::Windows::Forms::Padding(4);
			this->btnHelp->Name = L"btnHelp";
			this->btnHelp->Size = System::Drawing::Size(253, 43);
			this->btnHelp->TabIndex = 8;
			this->btnHelp->Text = L"Help";
			this->btnHelp->UseVisualStyleBackColor = true;
			// 
			// btnProfile
			// 
			this->btnProfile->FlatAppearance->BorderSize = 0;
			this->btnProfile->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnProfile->Font = (gcnew System::Drawing::Font(L"Segoe UI", 10, System::Drawing::FontStyle::Bold));
			this->btnProfile->ForeColor = System::Drawing::Color::White;
			this->btnProfile->Location = System::Drawing::Point(27, 418);
			this->btnProfile->Margin = System::Windows::Forms::Padding(4);
			this->btnProfile->Name = L"btnProfile";
			this->btnProfile->Size = System::Drawing::Size(280, 55);
			this->btnProfile->TabIndex = 7;
			this->btnProfile->Text = L"My Profile";
			this->btnProfile->TextAlign = System::Drawing::ContentAlignment::MiddleLeft;
			this->btnProfile->UseVisualStyleBackColor = true;
			// 
			// btnRegistration
			// 
			this->btnRegistration->FlatAppearance->BorderSize = 0;
			this->btnRegistration->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnRegistration->Font = (gcnew System::Drawing::Font(L"Segoe UI", 10));
			this->btnRegistration->ForeColor = System::Drawing::Color::White;
			this->btnRegistration->Location = System::Drawing::Point(27, 351);
			this->btnRegistration->Margin = System::Windows::Forms::Padding(4);
			this->btnRegistration->Name = L"btnRegistration";
			this->btnRegistration->Size = System::Drawing::Size(280, 55);
			this->btnRegistration->TabIndex = 6;
			this->btnRegistration->Text = L"Course Registration";
			this->btnRegistration->TextAlign = System::Drawing::ContentAlignment::MiddleLeft;
			this->btnRegistration->UseVisualStyleBackColor = true;
			// 
			// btnCourses
			// 
			this->btnCourses->FlatAppearance->BorderSize = 0;
			this->btnCourses->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnCourses->Font = (gcnew System::Drawing::Font(L"Segoe UI", 10));
			this->btnCourses->ForeColor = System::Drawing::Color::White;
			this->btnCourses->Location = System::Drawing::Point(27, 283);
			this->btnCourses->Margin = System::Windows::Forms::Padding(4);
			this->btnCourses->Name = L"btnCourses";
			this->btnCourses->Size = System::Drawing::Size(280, 55);
			this->btnCourses->TabIndex = 5;
			this->btnCourses->Text = L"My Courses";
			this->btnCourses->TextAlign = System::Drawing::ContentAlignment::MiddleLeft;
			this->btnCourses->UseVisualStyleBackColor = true;
			// 
			// btnGrades
			// 
			this->btnGrades->FlatAppearance->BorderSize = 0;
			this->btnGrades->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnGrades->Font = (gcnew System::Drawing::Font(L"Segoe UI", 10));
			this->btnGrades->ForeColor = System::Drawing::Color::White;
			this->btnGrades->Location = System::Drawing::Point(27, 215);
			this->btnGrades->Margin = System::Windows::Forms::Padding(4);
			this->btnGrades->Name = L"btnGrades";
			this->btnGrades->Size = System::Drawing::Size(280, 55);
			this->btnGrades->TabIndex = 4;
			this->btnGrades->Text = L"My Grades";
			this->btnGrades->TextAlign = System::Drawing::ContentAlignment::MiddleLeft;
			this->btnGrades->UseVisualStyleBackColor = true;
			// 
			// btnHome
			// 
			this->btnHome->FlatAppearance->BorderSize = 0;
			this->btnHome->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnHome->Font = (gcnew System::Drawing::Font(L"Segoe UI", 10));
			this->btnHome->ForeColor = System::Drawing::Color::White;
			this->btnHome->Location = System::Drawing::Point(27, 148);
			this->btnHome->Margin = System::Windows::Forms::Padding(4);
			this->btnHome->Name = L"btnHome";
			this->btnHome->Size = System::Drawing::Size(280, 55);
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
			this->lblAppSubtitle->Size = System::Drawing::Size(102, 20);
			this->lblAppSubtitle->TabIndex = 2;
			this->lblAppSubtitle->Text = L"Student Portal";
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
			this->logoBox->Margin = System::Windows::Forms::Padding(4);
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
			this->mainPanel->Controls->Add(this->btnCancel);
			this->mainPanel->Controls->Add(this->btnSave);
			this->mainPanel->Controls->Add(this->btnEdit);
			this->mainPanel->Controls->Add(this->profilePanel);
			this->mainPanel->Controls->Add(this->lblPageTitle);
			this->mainPanel->Dock = System::Windows::Forms::DockStyle::Fill;
			this->mainPanel->Location = System::Drawing::Point(333, 0);
			this->mainPanel->Margin = System::Windows::Forms::Padding(4);
			this->mainPanel->Name = L"mainPanel";
			this->mainPanel->Size = System::Drawing::Size(1534, 1055);
			this->mainPanel->TabIndex = 1;
			// 
			// btnCancel
			// 
			this->btnCancel->BackColor = System::Drawing::Color::Gray;
			this->btnCancel->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnCancel->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12, System::Drawing::FontStyle::Bold));
			this->btnCancel->ForeColor = System::Drawing::Color::White;
			this->btnCancel->Location = System::Drawing::Point(333, 948);
			this->btnCancel->Margin = System::Windows::Forms::Padding(4);
			this->btnCancel->Name = L"btnCancel";
			this->btnCancel->Size = System::Drawing::Size(240, 55);
			this->btnCancel->TabIndex = 6;
			this->btnCancel->Text = L"Cancel";
			this->btnCancel->UseVisualStyleBackColor = false;
			this->btnCancel->Visible = false;
			this->btnCancel->Click += gcnew System::EventHandler(this, &StudentProfile::btnCancel_Click);
			// 
			// btnSave
			// 
			this->btnSave->BackColor = System::Drawing::Color::Green;
			this->btnSave->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnSave->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12, System::Drawing::FontStyle::Bold));
			this->btnSave->ForeColor = System::Drawing::Color::White;
			this->btnSave->Location = System::Drawing::Point(67, 948);
			this->btnSave->Margin = System::Windows::Forms::Padding(4);
			this->btnSave->Name = L"btnSave";
			this->btnSave->Size = System::Drawing::Size(240, 55);
			this->btnSave->TabIndex = 5;
			this->btnSave->Text = L"Save Changes";
			this->btnSave->UseVisualStyleBackColor = false;
			this->btnSave->Visible = false;
			this->btnSave->Click += gcnew System::EventHandler(this, &StudentProfile::btnSave_Click);
			// 
			// btnEdit
			// 
			this->btnEdit->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(165)), static_cast<System::Int32>(static_cast<System::Byte>(42)),
				static_cast<System::Int32>(static_cast<System::Byte>(42)));
			this->btnEdit->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnEdit->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12, System::Drawing::FontStyle::Bold));
			this->btnEdit->ForeColor = System::Drawing::Color::White;
			this->btnEdit->Location = System::Drawing::Point(67, 948);
			this->btnEdit->Margin = System::Windows::Forms::Padding(4);
			this->btnEdit->Name = L"btnEdit";
			this->btnEdit->Size = System::Drawing::Size(240, 55);
			this->btnEdit->TabIndex = 4;
			this->btnEdit->Text = L"Edit Profile";
			this->btnEdit->UseVisualStyleBackColor = false;
			this->btnEdit->Click += gcnew System::EventHandler(this, &StudentProfile::btnEdit_Click);
			// 
			// profilePanel
			// 
			this->profilePanel->BackColor = System::Drawing::Color::White;
			this->profilePanel->Controls->Add(this->textBox2);
			this->profilePanel->Controls->Add(this->textBox1);
			this->profilePanel->Controls->Add(this->label2);
			this->profilePanel->Controls->Add(this->label1);
			this->profilePanel->Controls->Add(this->pictureBox1);
			this->profilePanel->Controls->Add(this->lblFullName);
			this->profilePanel->Controls->Add(this->txtFullName);
			this->profilePanel->Controls->Add(this->lblStudentID);
			this->profilePanel->Controls->Add(this->txtStudentID);
			this->profilePanel->Controls->Add(this->lblEmail);
			this->profilePanel->Controls->Add(this->txtPhone);
			this->profilePanel->Controls->Add(this->lblDateOfBirth);
			this->profilePanel->Controls->Add(this->dtpDateOfBirth);
			this->profilePanel->Controls->Add(this->lblGender);
			this->profilePanel->Controls->Add(this->lblProgramme);
			this->profilePanel->Controls->Add(this->cmbProgramme);
			this->profilePanel->Location = System::Drawing::Point(67, 283);
			this->profilePanel->Margin = System::Windows::Forms::Padding(4);
			this->profilePanel->Name = L"profilePanel";
			this->profilePanel->Size = System::Drawing::Size(1400, 640);
			this->profilePanel->TabIndex = 3;
			// 
			// lblFullName
			// 
			this->lblFullName->AutoSize = true;
			this->lblFullName->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11, System::Drawing::FontStyle::Bold));
			this->lblFullName->Location = System::Drawing::Point(111, 198);
			this->lblFullName->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->lblFullName->Name = L"lblFullName";
			this->lblFullName->Size = System::Drawing::Size(107, 25);
			this->lblFullName->TabIndex = 0;
			this->lblFullName->Text = L"First Name";
			// 
			// txtFullName
			// 
			this->txtFullName->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11));
			this->txtFullName->Location = System::Drawing::Point(229, 142);
			this->txtFullName->Margin = System::Windows::Forms::Padding(4);
			this->txtFullName->Name = L"txtFullName";
			this->txtFullName->ReadOnly = true;
			this->txtFullName->Size = System::Drawing::Size(599, 32);
			this->txtFullName->TabIndex = 1;
			// 
			// lblStudentID
			// 
			this->lblStudentID->AutoSize = true;
			this->lblStudentID->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11, System::Drawing::FontStyle::Bold));
			this->lblStudentID->Location = System::Drawing::Point(110, 149);
			this->lblStudentID->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->lblStudentID->Name = L"lblStudentID";
			this->lblStudentID->Size = System::Drawing::Size(108, 25);
			this->lblStudentID->TabIndex = 2;
			this->lblStudentID->Text = L"Student ID";
			// 
			// txtStudentID
			// 
			this->txtStudentID->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11));
			this->txtStudentID->Location = System::Drawing::Point(229, 191);
			this->txtStudentID->Margin = System::Windows::Forms::Padding(4);
			this->txtStudentID->Name = L"txtStudentID";
			this->txtStudentID->Size = System::Drawing::Size(599, 32);
			this->txtStudentID->TabIndex = 3;
			// 
			// lblEmail
			// 
			this->lblEmail->AutoSize = true;
			this->lblEmail->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11, System::Drawing::FontStyle::Bold));
			this->lblEmail->Location = System::Drawing::Point(155, 361);
			this->lblEmail->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->lblEmail->Name = L"lblEmail";
			this->lblEmail->Size = System::Drawing::Size(59, 25);
			this->lblEmail->TabIndex = 4;
			this->lblEmail->Text = L"Email";
			// 
			// txtPhone
			// 
			this->txtPhone->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11));
			this->txtPhone->Location = System::Drawing::Point(229, 242);
			this->txtPhone->Margin = System::Windows::Forms::Padding(4);
			this->txtPhone->Name = L"txtPhone";
			this->txtPhone->Size = System::Drawing::Size(599, 32);
			this->txtPhone->TabIndex = 7;
			// 
			// lblDateOfBirth
			// 
			this->lblDateOfBirth->AutoSize = true;
			this->lblDateOfBirth->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11, System::Drawing::FontStyle::Bold));
			this->lblDateOfBirth->Location = System::Drawing::Point(88, 422);
			this->lblDateOfBirth->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->lblDateOfBirth->Name = L"lblDateOfBirth";
			this->lblDateOfBirth->Size = System::Drawing::Size(126, 25);
			this->lblDateOfBirth->TabIndex = 8;
			this->lblDateOfBirth->Text = L"Date of Birth";
			// 
			// dtpDateOfBirth
			// 
			this->dtpDateOfBirth->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11));
			this->dtpDateOfBirth->Format = System::Windows::Forms::DateTimePickerFormat::Short;
			this->dtpDateOfBirth->Location = System::Drawing::Point(229, 416);
			this->dtpDateOfBirth->Margin = System::Windows::Forms::Padding(4);
			this->dtpDateOfBirth->Name = L"dtpDateOfBirth";
			this->dtpDateOfBirth->Size = System::Drawing::Size(599, 32);
			this->dtpDateOfBirth->TabIndex = 9;
			// 
			// lblGender
			// 
			this->lblGender->AutoSize = true;
			this->lblGender->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11, System::Drawing::FontStyle::Bold));
			this->lblGender->Location = System::Drawing::Point(125, 304);
			this->lblGender->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->lblGender->Name = L"lblGender";
			this->lblGender->Size = System::Drawing::Size(78, 25);
			this->lblGender->TabIndex = 10;
			this->lblGender->Text = L"Gender";
			// 
			// lblProgramme
			// 
			this->lblProgramme->AutoSize = true;
			this->lblProgramme->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11, System::Drawing::FontStyle::Bold));
			this->lblProgramme->Location = System::Drawing::Point(96, 474);
			this->lblProgramme->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->lblProgramme->Name = L"lblProgramme";
			this->lblProgramme->Size = System::Drawing::Size(118, 25);
			this->lblProgramme->TabIndex = 12;
			this->lblProgramme->Text = L"Programme";
			// 
			// cmbProgramme
			// 
			this->cmbProgramme->DropDownStyle = System::Windows::Forms::ComboBoxStyle::DropDownList;
			this->cmbProgramme->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11));
			this->cmbProgramme->FormattingEnabled = true;
			this->cmbProgramme->Location = System::Drawing::Point(229, 466);
			this->cmbProgramme->Margin = System::Windows::Forms::Padding(4);
			this->cmbProgramme->Name = L"cmbProgramme";
			this->cmbProgramme->Size = System::Drawing::Size(599, 33);
			this->cmbProgramme->TabIndex = 13;
			// 
			// lblPageTitle
			// 
			this->lblPageTitle->AutoSize = true;
			this->lblPageTitle->Font = (gcnew System::Drawing::Font(L"Segoe UI", 28, System::Drawing::FontStyle::Bold));
			this->lblPageTitle->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(165)), static_cast<System::Int32>(static_cast<System::Byte>(42)),
				static_cast<System::Int32>(static_cast<System::Byte>(42)));
			this->lblPageTitle->Location = System::Drawing::Point(56, 186);
			this->lblPageTitle->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->lblPageTitle->Name = L"lblPageTitle";
			this->lblPageTitle->Size = System::Drawing::Size(255, 62);
			this->lblPageTitle->TabIndex = 1;
			this->lblPageTitle->Text = L"My Profile";
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->Font = (gcnew System::Drawing::Font(L"Segoe UI", 28, System::Drawing::FontStyle::Bold));
			this->label1->ForeColor = System::Drawing::Color::Black;
			this->label1->Location = System::Drawing::Point(218, 25);
			this->label1->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(157, 62);
			this->label1->TabIndex = 24;
			this->label1->Text = L"Name";
			// 
			// pictureBox1
			// 
			this->pictureBox1->BackColor = System::Drawing::Color::IndianRed;
			this->pictureBox1->Location = System::Drawing::Point(79, 25);
			this->pictureBox1->Name = L"pictureBox1";
			this->pictureBox1->Size = System::Drawing::Size(124, 83);
			this->pictureBox1->TabIndex = 25;
			this->pictureBox1->TabStop = false;
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11, System::Drawing::FontStyle::Bold));
			this->label2->Location = System::Drawing::Point(110, 249);
			this->label2->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(104, 25);
			this->label2->TabIndex = 26;
			this->label2->Text = L"Last Name";
			// 
			// textBox1
			// 
			this->textBox1->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11));
			this->textBox1->Location = System::Drawing::Point(229, 354);
			this->textBox1->Margin = System::Windows::Forms::Padding(4);
			this->textBox1->Name = L"textBox1";
			this->textBox1->Size = System::Drawing::Size(599, 32);
			this->textBox1->TabIndex = 27;
			// 
			// textBox2
			// 
			this->textBox2->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11));
			this->textBox2->Location = System::Drawing::Point(229, 297);
			this->textBox2->Margin = System::Windows::Forms::Padding(4);
			this->textBox2->Name = L"textBox2";
			this->textBox2->Size = System::Drawing::Size(599, 32);
			this->textBox2->TabIndex = 28;
			// 
			// StudentProfile
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(1867, 1055);
			this->Controls->Add(this->mainPanel);
			this->Controls->Add(this->sidebarPanel);
			this->Margin = System::Windows::Forms::Padding(4);
			this->Name = L"StudentProfile";
			this->StartPosition = System::Windows::Forms::FormStartPosition::CenterScreen;
			this->Text = L"UARMS - My Profile";
			this->sidebarPanel->ResumeLayout(false);
			this->sidebarPanel->PerformLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->logoBox))->EndInit();
			this->mainPanel->ResumeLayout(false);
			this->mainPanel->PerformLayout();
			this->profilePanel->ResumeLayout(false);
			this->profilePanel->PerformLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox1))->EndInit();
			this->ResumeLayout(false);

		}
#pragma endregion

		void SetupForm() {
			this->isEditing = false;

			// Setup Gender dropdown
			this->cmbGender->Items->Add("Male");
			this->cmbGender->Items->Add("Female");
			this->cmbGender->Items->Add("Other");
			this->cmbGender->Items->Add("Prefer not to say");

			// Setup Programme dropdown
			this->cmbProgramme->Items->Add("Computer Science");
			this->cmbProgramme->Items->Add("Business Administration");
			this->cmbProgramme->Items->Add("Management Information Systems");
			this->cmbProgramme->Items->Add("Computer Engineering");
			this->cmbProgramme->Items->Add("Electrical & Electronic Engineering");
			this->cmbProgramme->Items->Add("Mechanical Engineering");

			// Setup Year of Study dropdown
			this->cmbYearOfStudy->Items->Add("Year 1");
			this->cmbYearOfStudy->Items->Add("Year 2");
			this->cmbYearOfStudy->Items->Add("Year 3");
			this->cmbYearOfStudy->Items->Add("Year 4");

			// Set all fields to read-only initially
			SetFieldsReadOnly(true);
		}

		void LoadStudentProfile() {
			// TODO: Load from database
			// For now, load sample data or data from signup

			// Basic info (from signup - read-only)
			this->txtFullName->Text = this->studentName != nullptr ? this->studentName : "John Doe";
			this->txtEmail->Text = "john.doe@ashesi.edu.gh";
			this->txtPhone->Text = "+233 XX XXX XXXX";

			// Student-specific info (editable after signup)
			this->txtStudentID->Text = this->studentID != nullptr ? this->studentID : "";

			// Check if profile is complete
			bool isComplete = !String::IsNullOrWhiteSpace(this->txtStudentID->Text) &&
				this->cmbGender->SelectedIndex != -1 &&
				this->cmbProgramme->SelectedIndex != -1 &&
				this->cmbYearOfStudy->SelectedIndex != -1;

			if (isComplete) {
				this->lblProfileStatus->Text = L"✓ Profile Complete";
				this->statusPanel->BackColor = System::Drawing::Color::FromArgb(220, 255, 220);
				this->lblProfileStatus->ForeColor = System::Drawing::Color::Green;
			}
			else {
				this->lblProfileStatus->Text = L"ℹ️ Please complete your profile information. Some fields are required.";
				this->statusPanel->BackColor = System::Drawing::Color::FromArgb(255, 250, 205);
				this->lblProfileStatus->ForeColor = System::Drawing::Color::FromArgb(165, 42, 42);
			}
		}

		void SetFieldsReadOnly(bool readOnly) {
			// Basic info is always read-only (from signup)
			this->txtFullName->ReadOnly = true;
			this->txtFullName->BackColor = System::Drawing::Color::FromArgb(240, 240, 240);
			this->txtEmail->ReadOnly = true;
			this->txtEmail->BackColor = System::Drawing::Color::FromArgb(240, 240, 240);

			// Student-specific fields can be edited
			this->txtStudentID->ReadOnly = readOnly;
			this->txtPhone->ReadOnly = readOnly;
			this->dtpDateOfBirth->Enabled = !readOnly;
			this->cmbGender->Enabled = !readOnly;
			this->cmbProgramme->Enabled = !readOnly;
			this->cmbYearOfStudy->Enabled = !readOnly;
			this->dtpExpectedGraduation->Enabled = !readOnly;
			this->txtAddress->ReadOnly = readOnly;
			this->txtEmergencyContact->ReadOnly = readOnly;
			this->txtEmergencyPhone->ReadOnly = readOnly;

			// Change background color based on edit mode
			System::Drawing::Color bgColor = readOnly ? System::Drawing::Color::White : System::Drawing::Color::FromArgb(255, 255, 230);
			this->txtStudentID->BackColor = bgColor;
			this->txtPhone->BackColor = bgColor;
			this->txtAddress->BackColor = bgColor;
			this->txtEmergencyContact->BackColor = bgColor;
			this->txtEmergencyPhone->BackColor = bgColor;
		}

		void btnEdit_Click(System::Object^ sender, System::EventArgs^ e) {
			this->isEditing = true;
			SetFieldsReadOnly(false);

			this->btnEdit->Visible = false;
			this->btnSave->Visible = true;
			this->btnCancel->Visible = true;

			this->lblProfileStatus->Text = L"✏️ Editing Profile - Make your changes and click Save";
			this->statusPanel->BackColor = System::Drawing::Color::FromArgb(220, 240, 255);
			this->lblProfileStatus->ForeColor = System::Drawing::Color::Blue;
		}

		void btnSave_Click(System::Object^ sender, System::EventArgs^ e) {
			// Validate required fields
			if (String::IsNullOrWhiteSpace(this->txtStudentID->Text)) {
				MessageBox::Show("Student ID is required.", "Validation Error",
					MessageBoxButtons::OK, MessageBoxIcon::Warning);
				this->txtStudentID->Focus();
				return;
			}

			if (this->cmbProgramme->SelectedIndex == -1) {
				MessageBox::Show("Please select your programme.", "Validation Error",
					MessageBoxButtons::OK, MessageBoxIcon::Warning);
				return;
			}

			if (this->cmbYearOfStudy->SelectedIndex == -1) {
				MessageBox::Show("Please select your year of study.", "Validation Error",
					MessageBoxButtons::OK, MessageBoxIcon::Warning);
				return;
			}

			// TODO: Save to database
			MessageBox::Show("Profile updated successfully!\n\nDatabase integration pending.",
				"Success", MessageBoxButtons::OK, MessageBoxIcon::Information);

			this->isEditing = false;
			SetFieldsReadOnly(true);

			this->btnEdit->Visible = true;
			this->btnSave->Visible = false;
			this->btnCancel->Visible = false;

			this->lblProfileStatus->Text = L"✓ Profile Complete";
			this->statusPanel->BackColor = System::Drawing::Color::FromArgb(220, 255, 220);
			this->lblProfileStatus->ForeColor = System::Drawing::Color::Green;
		}

		void btnCancel_Click(System::Object^ sender, System::EventArgs^ e) {
			// Reload data to discard changes
			LoadStudentProfile();

			this->isEditing = false;
			SetFieldsReadOnly(true);

			this->btnEdit->Visible = true;
			this->btnSave->Visible = false;
			this->btnCancel->Visible = false;
		}
	private: System::Void topPanel_Paint(System::Object^ sender, System::Windows::Forms::PaintEventArgs^ e) {	}
private: System::Void lblPhone_Click(System::Object^ sender, System::EventArgs^ e) {
}
};
}