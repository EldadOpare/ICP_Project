#pragma once

namespace ICPProject {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	public ref class FacultyProfile : public System::Windows::Forms::Form
	{
	public:
		String^ facultyName;
	private: System::Windows::Forms::Panel^ profilePanel;
	public:
	private: System::Windows::Forms::Label^ label3;
	private: System::Windows::Forms::TextBox^ textBox2;
	private: System::Windows::Forms::TextBox^ textBox1;
	private: System::Windows::Forms::Label^ label2;
	private: System::Windows::Forms::Label^ label1;
	private: System::Windows::Forms::PictureBox^ pictureBox1;
	private: System::Windows::Forms::Label^ lblFullName;
	private: System::Windows::Forms::TextBox^ txtFullName;
	private: System::Windows::Forms::Label^ lblAdminID;
	private: System::Windows::Forms::TextBox^ txtAdminID;
	private: System::Windows::Forms::Label^ lblEmail;
	private: System::Windows::Forms::Label^ lblPhone;
	private: System::Windows::Forms::TextBox^ txtOfficeLocation;
	private: System::Windows::Forms::TextBox^ txtEmergencyContact;
	private: System::Windows::Forms::Label^ label4;
		   String^ facultyID;

		FacultyProfile(void)
		{
			InitializeComponent();
			SetupForm();
		}

		FacultyProfile(String^ name, String^ id)
		{
			InitializeComponent();
			facultyName = name;
			facultyID = id;
			SetupForm();
			LoadFacultyProfile();
		}

	protected:
		~FacultyProfile()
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
	private: System::Windows::Forms::Button^ btnMyCourses;
	private: System::Windows::Forms::Button^ btnGradeEntry;
	private: System::Windows::Forms::Button^ btnClassLists;
	private: System::Windows::Forms::Button^ btnProfile;
	private: System::Windows::Forms::Button^ btnHelp;
	private: System::Windows::Forms::Button^ btnLogout;






		   // Column 1 fields













		   // Column 2 fields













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
			this->btnClassLists = (gcnew System::Windows::Forms::Button());
			this->btnGradeEntry = (gcnew System::Windows::Forms::Button());
			this->btnMyCourses = (gcnew System::Windows::Forms::Button());
			this->btnHome = (gcnew System::Windows::Forms::Button());
			this->lblAppSubtitle = (gcnew System::Windows::Forms::Label());
			this->lblAppTitle = (gcnew System::Windows::Forms::Label());
			this->logoBox = (gcnew System::Windows::Forms::PictureBox());
			this->mainPanel = (gcnew System::Windows::Forms::Panel());
			this->btnCancel = (gcnew System::Windows::Forms::Button());
			this->btnSave = (gcnew System::Windows::Forms::Button());
			this->btnEdit = (gcnew System::Windows::Forms::Button());
			this->profilePanel = (gcnew System::Windows::Forms::Panel());
			this->label3 = (gcnew System::Windows::Forms::Label());
			this->textBox2 = (gcnew System::Windows::Forms::TextBox());
			this->textBox1 = (gcnew System::Windows::Forms::TextBox());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->pictureBox1 = (gcnew System::Windows::Forms::PictureBox());
			this->lblFullName = (gcnew System::Windows::Forms::Label());
			this->txtFullName = (gcnew System::Windows::Forms::TextBox());
			this->lblAdminID = (gcnew System::Windows::Forms::Label());
			this->txtAdminID = (gcnew System::Windows::Forms::TextBox());
			this->lblEmail = (gcnew System::Windows::Forms::Label());
			this->lblPhone = (gcnew System::Windows::Forms::Label());
			this->txtOfficeLocation = (gcnew System::Windows::Forms::TextBox());
			this->txtEmergencyContact = (gcnew System::Windows::Forms::TextBox());
			this->label4 = (gcnew System::Windows::Forms::Label());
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
			this->sidebarPanel->Controls->Add(this->btnClassLists);
			this->sidebarPanel->Controls->Add(this->btnGradeEntry);
			this->sidebarPanel->Controls->Add(this->btnMyCourses);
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
			// btnClassLists
			// 
			this->btnClassLists->FlatAppearance->BorderSize = 0;
			this->btnClassLists->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnClassLists->Font = (gcnew System::Drawing::Font(L"Segoe UI", 10));
			this->btnClassLists->ForeColor = System::Drawing::Color::White;
			this->btnClassLists->Location = System::Drawing::Point(27, 351);
			this->btnClassLists->Margin = System::Windows::Forms::Padding(4);
			this->btnClassLists->Name = L"btnClassLists";
			this->btnClassLists->Size = System::Drawing::Size(280, 55);
			this->btnClassLists->TabIndex = 6;
			this->btnClassLists->Text = L"Class Lists";
			this->btnClassLists->TextAlign = System::Drawing::ContentAlignment::MiddleLeft;
			this->btnClassLists->UseVisualStyleBackColor = true;
			// 
			// btnGradeEntry
			// 
			this->btnGradeEntry->FlatAppearance->BorderSize = 0;
			this->btnGradeEntry->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnGradeEntry->Font = (gcnew System::Drawing::Font(L"Segoe UI", 10));
			this->btnGradeEntry->ForeColor = System::Drawing::Color::White;
			this->btnGradeEntry->Location = System::Drawing::Point(27, 283);
			this->btnGradeEntry->Margin = System::Windows::Forms::Padding(4);
			this->btnGradeEntry->Name = L"btnGradeEntry";
			this->btnGradeEntry->Size = System::Drawing::Size(280, 55);
			this->btnGradeEntry->TabIndex = 5;
			this->btnGradeEntry->Text = L"Grade Entry";
			this->btnGradeEntry->TextAlign = System::Drawing::ContentAlignment::MiddleLeft;
			this->btnGradeEntry->UseVisualStyleBackColor = true;
			// 
			// btnMyCourses
			// 
			this->btnMyCourses->FlatAppearance->BorderSize = 0;
			this->btnMyCourses->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnMyCourses->Font = (gcnew System::Drawing::Font(L"Segoe UI", 10));
			this->btnMyCourses->ForeColor = System::Drawing::Color::White;
			this->btnMyCourses->Location = System::Drawing::Point(27, 215);
			this->btnMyCourses->Margin = System::Windows::Forms::Padding(4);
			this->btnMyCourses->Name = L"btnMyCourses";
			this->btnMyCourses->Size = System::Drawing::Size(280, 55);
			this->btnMyCourses->TabIndex = 4;
			this->btnMyCourses->Text = L"My Courses";
			this->btnMyCourses->TextAlign = System::Drawing::ContentAlignment::MiddleLeft;
			this->btnMyCourses->UseVisualStyleBackColor = true;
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
			this->mainPanel->Controls->Add(this->profilePanel);
			this->mainPanel->Controls->Add(this->label4);
			this->mainPanel->Controls->Add(this->btnCancel);
			this->mainPanel->Controls->Add(this->btnSave);
			this->mainPanel->Controls->Add(this->btnEdit);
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
			this->btnCancel->Click += gcnew System::EventHandler(this, &FacultyProfile::btnCancel_Click);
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
			this->btnSave->Click += gcnew System::EventHandler(this, &FacultyProfile::btnSave_Click);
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
			this->btnEdit->Click += gcnew System::EventHandler(this, &FacultyProfile::btnEdit_Click);
			// 
			// profilePanel
			// 
			this->profilePanel->BackColor = System::Drawing::Color::White;
			this->profilePanel->Controls->Add(this->label3);
			this->profilePanel->Controls->Add(this->textBox2);
			this->profilePanel->Controls->Add(this->textBox1);
			this->profilePanel->Controls->Add(this->label2);
			this->profilePanel->Controls->Add(this->label1);
			this->profilePanel->Controls->Add(this->pictureBox1);
			this->profilePanel->Controls->Add(this->lblFullName);
			this->profilePanel->Controls->Add(this->txtFullName);
			this->profilePanel->Controls->Add(this->lblAdminID);
			this->profilePanel->Controls->Add(this->txtAdminID);
			this->profilePanel->Controls->Add(this->lblEmail);
			this->profilePanel->Controls->Add(this->lblPhone);
			this->profilePanel->Controls->Add(this->txtOfficeLocation);
			this->profilePanel->Controls->Add(this->txtEmergencyContact);
			this->profilePanel->Location = System::Drawing::Point(69, 292);
			this->profilePanel->Margin = System::Windows::Forms::Padding(4);
			this->profilePanel->Name = L"profilePanel";
			this->profilePanel->Size = System::Drawing::Size(1400, 554);
			this->profilePanel->TabIndex = 8;
			// 
			// label3
			// 
			this->label3->AutoSize = true;
			this->label3->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11, System::Drawing::FontStyle::Bold));
			this->label3->Location = System::Drawing::Point(144, 270);
			this->label3->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label3->Name = L"label3";
			this->label3->Size = System::Drawing::Size(104, 25);
			this->label3->TabIndex = 21;
			this->label3->Text = L"Last Name";
			// 
			// textBox2
			// 
			this->textBox2->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11));
			this->textBox2->Location = System::Drawing::Point(248, 263);
			this->textBox2->Margin = System::Windows::Forms::Padding(4);
			this->textBox2->Name = L"textBox2";
			this->textBox2->Size = System::Drawing::Size(599, 32);
			this->textBox2->TabIndex = 22;
			// 
			// textBox1
			// 
			this->textBox1->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11));
			this->textBox1->Location = System::Drawing::Point(248, 315);
			this->textBox1->Margin = System::Windows::Forms::Padding(4);
			this->textBox1->Name = L"textBox1";
			this->textBox1->Size = System::Drawing::Size(599, 32);
			this->textBox1->TabIndex = 20;
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11, System::Drawing::FontStyle::Bold));
			this->label2->Location = System::Drawing::Point(162, 315);
			this->label2->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(78, 25);
			this->label2->TabIndex = 19;
			this->label2->Text = L"Gender";
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->Font = (gcnew System::Drawing::Font(L"Segoe UI", 28, System::Drawing::FontStyle::Bold));
			this->label1->ForeColor = System::Drawing::Color::Black;
			this->label1->Location = System::Drawing::Point(255, 52);
			this->label1->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(157, 62);
			this->label1->TabIndex = 7;
			this->label1->Text = L"Name";
			// 
			// pictureBox1
			// 
			this->pictureBox1->BackColor = System::Drawing::Color::IndianRed;
			this->pictureBox1->Location = System::Drawing::Point(116, 40);
			this->pictureBox1->Name = L"pictureBox1";
			this->pictureBox1->Size = System::Drawing::Size(124, 83);
			this->pictureBox1->TabIndex = 18;
			this->pictureBox1->TabStop = false;
			// 
			// lblFullName
			// 
			this->lblFullName->AutoSize = true;
			this->lblFullName->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11, System::Drawing::FontStyle::Bold));
			this->lblFullName->Location = System::Drawing::Point(144, 219);
			this->lblFullName->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->lblFullName->Name = L"lblFullName";
			this->lblFullName->Size = System::Drawing::Size(107, 25);
			this->lblFullName->TabIndex = 0;
			this->lblFullName->Text = L"First Name";
			// 
			// txtFullName
			// 
			this->txtFullName->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11));
			this->txtFullName->Location = System::Drawing::Point(248, 158);
			this->txtFullName->Margin = System::Windows::Forms::Padding(4);
			this->txtFullName->Name = L"txtFullName";
			this->txtFullName->ReadOnly = true;
			this->txtFullName->Size = System::Drawing::Size(599, 32);
			this->txtFullName->TabIndex = 1;
			// 
			// lblAdminID
			// 
			this->lblAdminID->AutoSize = true;
			this->lblAdminID->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11, System::Drawing::FontStyle::Bold));
			this->lblAdminID->Location = System::Drawing::Point(144, 165);
			this->lblAdminID->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->lblAdminID->Name = L"lblAdminID";
			this->lblAdminID->Size = System::Drawing::Size(96, 25);
			this->lblAdminID->TabIndex = 2;
			this->lblAdminID->Text = L"Admin ID";
			// 
			// txtAdminID
			// 
			this->txtAdminID->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11));
			this->txtAdminID->Location = System::Drawing::Point(248, 212);
			this->txtAdminID->Margin = System::Windows::Forms::Padding(4);
			this->txtAdminID->Name = L"txtAdminID";
			this->txtAdminID->Size = System::Drawing::Size(599, 32);
			this->txtAdminID->TabIndex = 3;
			// 
			// lblEmail
			// 
			this->lblEmail->AutoSize = true;
			this->lblEmail->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11, System::Drawing::FontStyle::Bold));
			this->lblEmail->Location = System::Drawing::Point(181, 374);
			this->lblEmail->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->lblEmail->Name = L"lblEmail";
			this->lblEmail->Size = System::Drawing::Size(59, 25);
			this->lblEmail->TabIndex = 4;
			this->lblEmail->Text = L"Email";
			// 
			// lblPhone
			// 
			this->lblPhone->AutoSize = true;
			this->lblPhone->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11, System::Drawing::FontStyle::Bold));
			this->lblPhone->Location = System::Drawing::Point(204, 424);
			this->lblPhone->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->lblPhone->Name = L"lblPhone";
			this->lblPhone->Size = System::Drawing::Size(41, 25);
			this->lblPhone->TabIndex = 6;
			this->lblPhone->Text = L"Tel.";
			// 
			// txtOfficeLocation
			// 
			this->txtOfficeLocation->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11));
			this->txtOfficeLocation->Location = System::Drawing::Point(248, 367);
			this->txtOfficeLocation->Margin = System::Windows::Forms::Padding(4);
			this->txtOfficeLocation->Name = L"txtOfficeLocation";
			this->txtOfficeLocation->Size = System::Drawing::Size(599, 32);
			this->txtOfficeLocation->TabIndex = 13;
			// 
			// txtEmergencyContact
			// 
			this->txtEmergencyContact->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11));
			this->txtEmergencyContact->Location = System::Drawing::Point(248, 417);
			this->txtEmergencyContact->Margin = System::Windows::Forms::Padding(4);
			this->txtEmergencyContact->Name = L"txtEmergencyContact";
			this->txtEmergencyContact->Size = System::Drawing::Size(599, 32);
			this->txtEmergencyContact->TabIndex = 17;
			// 
			// label4
			// 
			this->label4->AutoSize = true;
			this->label4->Font = (gcnew System::Drawing::Font(L"Segoe UI", 28, System::Drawing::FontStyle::Bold));
			this->label4->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(165)), static_cast<System::Int32>(static_cast<System::Byte>(42)),
				static_cast<System::Int32>(static_cast<System::Byte>(42)));
			this->label4->Location = System::Drawing::Point(65, 208);
			this->label4->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label4->Name = L"label4";
			this->label4->Size = System::Drawing::Size(255, 62);
			this->label4->TabIndex = 7;
			this->label4->Text = L"My Profile";
			// 
			// FacultyProfile
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(1867, 1055);
			this->Controls->Add(this->mainPanel);
			this->Controls->Add(this->sidebarPanel);
			this->Margin = System::Windows::Forms::Padding(4);
			this->Name = L"FacultyProfile";
			this->StartPosition = System::Windows::Forms::FormStartPosition::CenterScreen;
			this->Text = L"UARMS - Faculty Profile";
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

			// Setup Department dropdown
			this->cmbDepartment->Items->Add("Computer Science");
			this->cmbDepartment->Items->Add("Business Administration");
			this->cmbDepartment->Items->Add("Engineering");
			this->cmbDepartment->Items->Add("Liberal Arts");
			this->cmbDepartment->Items->Add("Mathematics & Sciences");

			// Setup Position dropdown
			this->cmbPosition->Items->Add("Professor");
			this->cmbPosition->Items->Add("Associate Professor");
			this->cmbPosition->Items->Add("Assistant Professor");
			this->cmbPosition->Items->Add("Lecturer");
			this->cmbPosition->Items->Add("Senior Lecturer");
			this->cmbPosition->Items->Add("Teaching Assistant");
			this->cmbPosition->Items->Add("Visiting Faculty");

			// Set all fields to read-only initially
			SetFieldsReadOnly(true);
		}

		void LoadFacultyProfile() {
			// TODO: Load from database
			// For now, load sample data or data from signup

			// Basic info (from signup - read-only)
			this->txtFullName->Text = this->facultyName != nullptr ? this->facultyName : "Dr. Jane Smith";
			this->txtEmail->Text = "jane.smith@ashesi.edu.gh";
			this->txtPhone->Text = "+233 XX XXX XXXX";

			// Faculty-specific info (editable after signup)
			this->txtFacultyID->Text = this->facultyID != nullptr ? this->facultyID : "";

			// Check if profile is complete
			bool isComplete = !String::IsNullOrWhiteSpace(this->txtFacultyID->Text) &&
				this->cmbDepartment->SelectedIndex != -1 &&
				this->cmbPosition->SelectedIndex != -1;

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

			// Faculty-specific fields can be edited
			this->txtFacultyID->ReadOnly = readOnly;
			this->txtPhone->ReadOnly = readOnly;
			this->cmbDepartment->Enabled = !readOnly;
			this->cmbPosition->Enabled = !readOnly;
			this->txtOfficeLocation->ReadOnly = readOnly;
			this->txtOfficeHours->ReadOnly = readOnly;
			this->txtSpecialization->ReadOnly = readOnly;
			this->txtQualifications->ReadOnly = readOnly;
			this->txtEmergencyContact->ReadOnly = readOnly;
			this->txtEmergencyPhone->ReadOnly = readOnly;

			// Change background color based on edit mode
			System::Drawing::Color bgColor = readOnly ? System::Drawing::Color::White : System::Drawing::Color::FromArgb(255, 255, 230);
			this->txtFacultyID->BackColor = bgColor;
			this->txtPhone->BackColor = bgColor;
			this->txtOfficeLocation->BackColor = bgColor;
			this->txtOfficeHours->BackColor = bgColor;
			this->txtSpecialization->BackColor = bgColor;
			this->txtQualifications->BackColor = bgColor;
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
			if (String::IsNullOrWhiteSpace(this->txtFacultyID->Text)) {
				MessageBox::Show("Faculty ID is required.", "Validation Error",
					MessageBoxButtons::OK, MessageBoxIcon::Warning);
				this->txtFacultyID->Focus();
				return;
			}

			if (this->cmbDepartment->SelectedIndex == -1) {
				MessageBox::Show("Please select your department.", "Validation Error",
					MessageBoxButtons::OK, MessageBoxIcon::Warning);
				return;
			}

			if (this->cmbPosition->SelectedIndex == -1) {
				MessageBox::Show("Please select your position.", "Validation Error",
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
			LoadFacultyProfile();

			this->isEditing = false;
			SetFieldsReadOnly(true);

			this->btnEdit->Visible = true;
			this->btnSave->Visible = false;
			this->btnCancel->Visible = false;
		}
	private: System::Void txtQualifications_TextChanged(System::Object^ sender, System::EventArgs^ e) {
	}
};
}