#pragma once

namespace ICPProject {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	public ref class SignupForm : public System::Windows::Forms::Form
	{
	public:
		SignupForm(void)
		{
			InitializeComponent();
		}

	protected:
		~SignupForm()
		{
			if (components)
			{
				delete components;
			}
		}

	private: System::Windows::Forms::Panel^ leftPanel;
	private: System::Windows::Forms::Panel^ rightPanel;
	private: System::Windows::Forms::Label^ lblTitle;
	private: System::Windows::Forms::Label^ lblSubtitle;
	private: System::Windows::Forms::Label^ lblCreateAccount;
	private: System::Windows::Forms::PictureBox^ pictureLogo;
	private: System::Windows::Forms::Label^ lblRole;
	private: System::Windows::Forms::ComboBox^ cmbRole;
	private: System::Windows::Forms::Label^ lblFullName;
	private: System::Windows::Forms::TextBox^ txtFullName;
	private: System::Windows::Forms::Label^ lblEmail;
	private: System::Windows::Forms::TextBox^ txtEmail;
	private: System::Windows::Forms::Label^ lblPhone;
	private: System::Windows::Forms::TextBox^ txtPhone;
	private: System::Windows::Forms::Label^ lblPassword;
	private: System::Windows::Forms::TextBox^ txtPassword;
	private: System::Windows::Forms::Label^ lblConfirmPassword;
	private: System::Windows::Forms::TextBox^ txtConfirmPassword;
	private: System::Windows::Forms::Label^ lblPasswordHint;
	private: System::Windows::Forms::Button^ btnSignUp;
	private: System::Windows::Forms::Label^ lblAlreadyHaveAccount;
	private: System::Windows::Forms::LinkLabel^ lnkLogin;
	private: System::Windows::Forms::Label^ lblNote;
	private: System::Windows::Forms::TextBox^ textBox1;
	private: System::Windows::Forms::Label^ label1;

	private:
		System::ComponentModel::Container^ components;

#pragma region Windows Form Designer generated code
		void InitializeComponent(void)
		{
			this->leftPanel = (gcnew System::Windows::Forms::Panel());
			this->lblSubtitle = (gcnew System::Windows::Forms::Label());
			this->lblTitle = (gcnew System::Windows::Forms::Label());
			this->pictureLogo = (gcnew System::Windows::Forms::PictureBox());
			this->rightPanel = (gcnew System::Windows::Forms::Panel());
			this->lnkLogin = (gcnew System::Windows::Forms::LinkLabel());
			this->lblAlreadyHaveAccount = (gcnew System::Windows::Forms::Label());
			this->btnSignUp = (gcnew System::Windows::Forms::Button());
			this->lblNote = (gcnew System::Windows::Forms::Label());
			this->lblPasswordHint = (gcnew System::Windows::Forms::Label());
			this->txtConfirmPassword = (gcnew System::Windows::Forms::TextBox());
			this->lblConfirmPassword = (gcnew System::Windows::Forms::Label());
			this->txtPassword = (gcnew System::Windows::Forms::TextBox());
			this->lblPassword = (gcnew System::Windows::Forms::Label());
			this->txtPhone = (gcnew System::Windows::Forms::TextBox());
			this->lblPhone = (gcnew System::Windows::Forms::Label());
			this->txtEmail = (gcnew System::Windows::Forms::TextBox());
			this->lblEmail = (gcnew System::Windows::Forms::Label());
			this->txtFullName = (gcnew System::Windows::Forms::TextBox());
			this->lblFullName = (gcnew System::Windows::Forms::Label());
			this->cmbRole = (gcnew System::Windows::Forms::ComboBox());
			this->lblRole = (gcnew System::Windows::Forms::Label());
			this->lblCreateAccount = (gcnew System::Windows::Forms::Label());
			this->textBox1 = (gcnew System::Windows::Forms::TextBox());
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->leftPanel->SuspendLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureLogo))->BeginInit();
			this->rightPanel->SuspendLayout();
			this->SuspendLayout();
			// 
			// leftPanel
			// 
			this->leftPanel->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(165)), static_cast<System::Int32>(static_cast<System::Byte>(42)),
				static_cast<System::Int32>(static_cast<System::Byte>(42)));
			this->leftPanel->Controls->Add(this->lblSubtitle);
			this->leftPanel->Controls->Add(this->lblTitle);
			this->leftPanel->Controls->Add(this->pictureLogo);
			this->leftPanel->Dock = System::Windows::Forms::DockStyle::Left;
			this->leftPanel->Location = System::Drawing::Point(0, 0);
			this->leftPanel->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->leftPanel->Name = L"leftPanel";
			this->leftPanel->Size = System::Drawing::Size(733, 923);
			this->leftPanel->TabIndex = 0;
			// 
			// lblSubtitle
			// 
			this->lblSubtitle->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11));
			this->lblSubtitle->ForeColor = System::Drawing::Color::White;
			this->lblSubtitle->Location = System::Drawing::Point(67, 468);
			this->lblSubtitle->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->lblSubtitle->Name = L"lblSubtitle";
			this->lblSubtitle->Size = System::Drawing::Size(600, 74);
			this->lblSubtitle->TabIndex = 2;
			this->lblSubtitle->Text = L"Join UARMS to manage your academic records efficiently and securely.";
			this->lblSubtitle->TextAlign = System::Drawing::ContentAlignment::MiddleCenter;
			// 
			// lblTitle
			// 
			this->lblTitle->Font = (gcnew System::Drawing::Font(L"Segoe UI", 32, System::Drawing::FontStyle::Bold));
			this->lblTitle->ForeColor = System::Drawing::Color::White;
			this->lblTitle->Location = System::Drawing::Point(67, 345);
			this->lblTitle->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->lblTitle->Name = L"lblTitle";
			this->lblTitle->Size = System::Drawing::Size(600, 111);
			this->lblTitle->TabIndex = 1;
			this->lblTitle->Text = L"WELCOME TO UARMS";
			this->lblTitle->TextAlign = System::Drawing::ContentAlignment::MiddleCenter;
			// 
			// pictureLogo
			// 
			this->pictureLogo->BackColor = System::Drawing::Color::White;
			this->pictureLogo->Location = System::Drawing::Point(300, 185);
			this->pictureLogo->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->pictureLogo->Name = L"pictureLogo";
			this->pictureLogo->Size = System::Drawing::Size(133, 123);
			this->pictureLogo->SizeMode = System::Windows::Forms::PictureBoxSizeMode::Zoom;
			this->pictureLogo->TabIndex = 0;
			this->pictureLogo->TabStop = false;
			// 
			// rightPanel
			// 
			this->rightPanel->AutoScroll = true;
			this->rightPanel->BackColor = System::Drawing::Color::White;
			this->rightPanel->Controls->Add(this->textBox1);
			this->rightPanel->Controls->Add(this->label1);
			this->rightPanel->Controls->Add(this->lnkLogin);
			this->rightPanel->Controls->Add(this->lblAlreadyHaveAccount);
			this->rightPanel->Controls->Add(this->btnSignUp);
			this->rightPanel->Controls->Add(this->lblNote);
			this->rightPanel->Controls->Add(this->lblPasswordHint);
			this->rightPanel->Controls->Add(this->txtConfirmPassword);
			this->rightPanel->Controls->Add(this->lblConfirmPassword);
			this->rightPanel->Controls->Add(this->txtPassword);
			this->rightPanel->Controls->Add(this->lblPassword);
			this->rightPanel->Controls->Add(this->txtPhone);
			this->rightPanel->Controls->Add(this->lblPhone);
			this->rightPanel->Controls->Add(this->txtEmail);
			this->rightPanel->Controls->Add(this->lblEmail);
			this->rightPanel->Controls->Add(this->txtFullName);
			this->rightPanel->Controls->Add(this->lblFullName);
			this->rightPanel->Controls->Add(this->cmbRole);
			this->rightPanel->Controls->Add(this->lblRole);
			this->rightPanel->Controls->Add(this->lblCreateAccount);
			this->rightPanel->Dock = System::Windows::Forms::DockStyle::Fill;
			this->rightPanel->Location = System::Drawing::Point(733, 0);
			this->rightPanel->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->rightPanel->Name = L"rightPanel";
			this->rightPanel->Size = System::Drawing::Size(667, 923);
			this->rightPanel->TabIndex = 1;
			// 
			// lnkLogin
			// 
			this->lnkLogin->AutoSize = true;
			this->lnkLogin->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9, System::Drawing::FontStyle::Bold));
			this->lnkLogin->LinkColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(165)), static_cast<System::Int32>(static_cast<System::Byte>(42)),
				static_cast<System::Int32>(static_cast<System::Byte>(42)));
			this->lnkLogin->Location = System::Drawing::Point(373, 863);
			this->lnkLogin->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->lnkLogin->Name = L"lnkLogin";
			this->lnkLogin->Size = System::Drawing::Size(88, 20);
			this->lnkLogin->TabIndex = 17;
			this->lnkLogin->TabStop = true;
			this->lnkLogin->Text = L"Login here!";
			this->lnkLogin->LinkClicked += gcnew System::Windows::Forms::LinkLabelLinkClickedEventHandler(this, &SignupForm::lnkLogin_LinkClicked);
			// 
			// lblAlreadyHaveAccount
			// 
			this->lblAlreadyHaveAccount->AutoSize = true;
			this->lblAlreadyHaveAccount->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9));
			this->lblAlreadyHaveAccount->Location = System::Drawing::Point(187, 863);
			this->lblAlreadyHaveAccount->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->lblAlreadyHaveAccount->Name = L"lblAlreadyHaveAccount";
			this->lblAlreadyHaveAccount->Size = System::Drawing::Size(178, 20);
			this->lblAlreadyHaveAccount->TabIndex = 16;
			this->lblAlreadyHaveAccount->Text = L"Already have an account\?";
			// 
			// btnSignUp
			// 
			this->btnSignUp->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(165)), static_cast<System::Int32>(static_cast<System::Byte>(42)),
				static_cast<System::Int32>(static_cast<System::Byte>(42)));
			this->btnSignUp->FlatAppearance->BorderSize = 0;
			this->btnSignUp->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnSignUp->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12, System::Drawing::FontStyle::Bold));
			this->btnSignUp->ForeColor = System::Drawing::Color::White;
			this->btnSignUp->Location = System::Drawing::Point(105, 789);
			this->btnSignUp->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->btnSignUp->Name = L"btnSignUp";
			this->btnSignUp->Size = System::Drawing::Size(453, 55);
			this->btnSignUp->TabIndex = 15;
			this->btnSignUp->Text = L"Create Account";
			this->btnSignUp->UseVisualStyleBackColor = false;
			this->btnSignUp->Click += gcnew System::EventHandler(this, &SignupForm::btnSignUp_Click);
			// 
			// lblNote
			// 
			this->lblNote->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9, System::Drawing::FontStyle::Italic));
			this->lblNote->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(165)), static_cast<System::Int32>(static_cast<System::Byte>(42)),
				static_cast<System::Int32>(static_cast<System::Byte>(42)));
			this->lblNote->Location = System::Drawing::Point(106, 714);
			this->lblNote->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->lblNote->Name = L"lblNote";
			this->lblNote->Size = System::Drawing::Size(453, 43);
			this->lblNote->TabIndex = 14;
			this->lblNote->Text = L"Note: You can complete your profile information after logging in.";
			// 
			// lblPasswordHint
			// 
			this->lblPasswordHint->AutoSize = true;
			this->lblPasswordHint->Font = (gcnew System::Drawing::Font(L"Segoe UI", 8));
			this->lblPasswordHint->ForeColor = System::Drawing::Color::Gray;
			this->lblPasswordHint->Location = System::Drawing::Point(106, 683);
			this->lblPasswordHint->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->lblPasswordHint->Name = L"lblPasswordHint";
			this->lblPasswordHint->Size = System::Drawing::Size(186, 19);
			this->lblPasswordHint->TabIndex = 13;
			this->lblPasswordHint->Text = L"Must be at least 8 characters";
			// 
			// txtConfirmPassword
			// 
			this->txtConfirmPassword->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->txtConfirmPassword->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11));
			this->txtConfirmPassword->Location = System::Drawing::Point(106, 640);
			this->txtConfirmPassword->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->txtConfirmPassword->Name = L"txtConfirmPassword";
			this->txtConfirmPassword->PasswordChar = '*';
			this->txtConfirmPassword->Size = System::Drawing::Size(453, 32);
			this->txtConfirmPassword->TabIndex = 12;
			// 
			// lblConfirmPassword
			// 
			this->lblConfirmPassword->AutoSize = true;
			this->lblConfirmPassword->Font = (gcnew System::Drawing::Font(L"Segoe UI", 10));
			this->lblConfirmPassword->Location = System::Drawing::Point(106, 609);
			this->lblConfirmPassword->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->lblConfirmPassword->Name = L"lblConfirmPassword";
			this->lblConfirmPassword->Size = System::Drawing::Size(146, 23);
			this->lblConfirmPassword->TabIndex = 11;
			this->lblConfirmPassword->Text = L"Confirm Password";
			// 
			// txtPassword
			// 
			this->txtPassword->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->txtPassword->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11));
			this->txtPassword->Location = System::Drawing::Point(106, 554);
			this->txtPassword->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->txtPassword->Name = L"txtPassword";
			this->txtPassword->PasswordChar = '*';
			this->txtPassword->Size = System::Drawing::Size(453, 32);
			this->txtPassword->TabIndex = 10;
			// 
			// lblPassword
			// 
			this->lblPassword->AutoSize = true;
			this->lblPassword->Font = (gcnew System::Drawing::Font(L"Segoe UI", 10));
			this->lblPassword->Location = System::Drawing::Point(106, 523);
			this->lblPassword->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->lblPassword->Name = L"lblPassword";
			this->lblPassword->Size = System::Drawing::Size(80, 23);
			this->lblPassword->TabIndex = 9;
			this->lblPassword->Text = L"Password";
			// 
			// txtPhone
			// 
			this->txtPhone->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->txtPhone->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11));
			this->txtPhone->Location = System::Drawing::Point(106, 468);
			this->txtPhone->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->txtPhone->Name = L"txtPhone";
			this->txtPhone->Size = System::Drawing::Size(453, 32);
			this->txtPhone->TabIndex = 8;
			// 
			// lblPhone
			// 
			this->lblPhone->AutoSize = true;
			this->lblPhone->Font = (gcnew System::Drawing::Font(L"Segoe UI", 10));
			this->lblPhone->Location = System::Drawing::Point(106, 437);
			this->lblPhone->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->lblPhone->Name = L"lblPhone";
			this->lblPhone->Size = System::Drawing::Size(127, 23);
			this->lblPhone->TabIndex = 7;
			this->lblPhone->Text = L"Phone Number";
			// 
			// txtEmail
			// 
			this->txtEmail->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->txtEmail->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11));
			this->txtEmail->Location = System::Drawing::Point(106, 382);
			this->txtEmail->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->txtEmail->Name = L"txtEmail";
			this->txtEmail->Size = System::Drawing::Size(453, 32);
			this->txtEmail->TabIndex = 6;
			// 
			// lblEmail
			// 
			this->lblEmail->AutoSize = true;
			this->lblEmail->Font = (gcnew System::Drawing::Font(L"Segoe UI", 10));
			this->lblEmail->Location = System::Drawing::Point(106, 351);
			this->lblEmail->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->lblEmail->Name = L"lblEmail";
			this->lblEmail->Size = System::Drawing::Size(116, 23);
			this->lblEmail->TabIndex = 5;
			this->lblEmail->Text = L"Email Address";
			// 
			// txtFullName
			// 
			this->txtFullName->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->txtFullName->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11));
			this->txtFullName->Location = System::Drawing::Point(105, 227);
			this->txtFullName->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->txtFullName->Name = L"txtFullName";
			this->txtFullName->Size = System::Drawing::Size(453, 32);
			this->txtFullName->TabIndex = 4;
			// 
			// lblFullName
			// 
			this->lblFullName->AutoSize = true;
			this->lblFullName->Font = (gcnew System::Drawing::Font(L"Segoe UI", 10));
			this->lblFullName->Location = System::Drawing::Point(105, 197);
			this->lblFullName->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->lblFullName->Name = L"lblFullName";
			this->lblFullName->Size = System::Drawing::Size(92, 23);
			this->lblFullName->TabIndex = 3;
			this->lblFullName->Text = L"First Name";
			this->lblFullName->Click += gcnew System::EventHandler(this, &SignupForm::lblFullName_Click);
			// 
			// cmbRole
			// 
			this->cmbRole->DropDownStyle = System::Windows::Forms::ComboBoxStyle::DropDownList;
			this->cmbRole->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11));
			this->cmbRole->FormattingEnabled = true;
			this->cmbRole->Location = System::Drawing::Point(106, 153);
			this->cmbRole->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->cmbRole->Name = L"cmbRole";
			this->cmbRole->Size = System::Drawing::Size(452, 33);
			this->cmbRole->TabIndex = 2;
			this->cmbRole->SelectedIndexChanged += gcnew System::EventHandler(this, &SignupForm::cmbRole_SelectedIndexChanged);
			// 
			// lblRole
			// 
			this->lblRole->AutoSize = true;
			this->lblRole->Font = (gcnew System::Drawing::Font(L"Segoe UI", 10));
			this->lblRole->Location = System::Drawing::Point(106, 122);
			this->lblRole->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->lblRole->Name = L"lblRole";
			this->lblRole->Size = System::Drawing::Size(132, 23);
			this->lblRole->TabIndex = 1;
			this->lblRole->Text = L"Select Your Role";
			this->lblRole->Click += gcnew System::EventHandler(this, &SignupForm::lblRole_Click);
			// 
			// lblCreateAccount
			// 
			this->lblCreateAccount->AutoSize = true;
			this->lblCreateAccount->Font = (gcnew System::Drawing::Font(L"Segoe UI", 24, System::Drawing::FontStyle::Bold));
			this->lblCreateAccount->Location = System::Drawing::Point(149, 32);
			this->lblCreateAccount->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->lblCreateAccount->Name = L"lblCreateAccount";
			this->lblCreateAccount->Size = System::Drawing::Size(366, 54);
			this->lblCreateAccount->TabIndex = 0;
			this->lblCreateAccount->Text = L"CREATE ACCOUNT";
			// 
			// textBox1
			// 
			this->textBox1->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->textBox1->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11));
			this->textBox1->Location = System::Drawing::Point(105, 305);
			this->textBox1->Margin = System::Windows::Forms::Padding(4);
			this->textBox1->Name = L"textBox1";
			this->textBox1->Size = System::Drawing::Size(453, 32);
			this->textBox1->TabIndex = 19;
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->Font = (gcnew System::Drawing::Font(L"Segoe UI", 10));
			this->label1->Location = System::Drawing::Point(105, 275);
			this->label1->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(91, 23);
			this->label1->TabIndex = 18;
			this->label1->Text = L"Last Name";
			// 
			// SignupForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(1400, 923);
			this->Controls->Add(this->rightPanel);
			this->Controls->Add(this->leftPanel);
			this->FormBorderStyle = System::Windows::Forms::FormBorderStyle::FixedDialog;
			this->Margin = System::Windows::Forms::Padding(4, 4, 4, 4);
			this->MaximizeBox = false;
			this->Name = L"SignupForm";
			this->StartPosition = System::Windows::Forms::FormStartPosition::CenterScreen;
			this->Text = L"UARMS - Create Account";
			this->Load += gcnew System::EventHandler(this, &SignupForm::SignupForm_Load);
			this->leftPanel->ResumeLayout(false);
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureLogo))->EndInit();
			this->rightPanel->ResumeLayout(false);
			this->rightPanel->PerformLayout();
			this->ResumeLayout(false);

		}
#pragma endregion

		void SignupForm_Load(System::Object^ sender, System::EventArgs^ e) {
			// Populate role dropdown
			this->cmbRole->Items->Add("Student");
			this->cmbRole->Items->Add("Faculty");
			this->cmbRole->Items->Add("Admin");
		}

		// Sign up button click handler
		System::Void btnSignUp_Click(System::Object^ sender, System::EventArgs^ e) {
			// Validate role selection
			if (this->cmbRole->SelectedIndex == -1) {
				MessageBox::Show("Please select your role.", "Validation Error",
					MessageBoxButtons::OK, MessageBoxIcon::Warning);
				this->cmbRole->Focus();
				return;
			}

			// Validate full name
			if (String::IsNullOrWhiteSpace(this->txtFullName->Text)) {
				MessageBox::Show("Please enter your full name.", "Validation Error",
					MessageBoxButtons::OK, MessageBoxIcon::Warning);
				this->txtFullName->Focus();
				return;
			}

			// Validate email
			if (String::IsNullOrWhiteSpace(this->txtEmail->Text)) {
				MessageBox::Show("Please enter your email address.", "Validation Error",
					MessageBoxButtons::OK, MessageBoxIcon::Warning);
				this->txtEmail->Focus();
				return;
			}

			// Basic email validation
			if (!this->txtEmail->Text->Contains("@") || !this->txtEmail->Text->Contains(".")) {
				MessageBox::Show("Please enter a valid email address.", "Validation Error",
					MessageBoxButtons::OK, MessageBoxIcon::Warning);
				this->txtEmail->Focus();
				return;
			}

			// Validate phone
			if (String::IsNullOrWhiteSpace(this->txtPhone->Text)) {
				MessageBox::Show("Please enter your phone number.", "Validation Error",
					MessageBoxButtons::OK, MessageBoxIcon::Warning);
				this->txtPhone->Focus();
				return;
			}

			// Validate password
			if (String::IsNullOrWhiteSpace(this->txtPassword->Text)) {
				MessageBox::Show("Please enter a password.", "Validation Error",
					MessageBoxButtons::OK, MessageBoxIcon::Warning);
				this->txtPassword->Focus();
				return;
			}

			if (this->txtPassword->Text->Length < 8) {
				MessageBox::Show("Password must be at least 8 characters long.", "Validation Error",
					MessageBoxButtons::OK, MessageBoxIcon::Warning);
				this->txtPassword->Focus();
				return;
			}

			// Validate password confirmation
			if (this->txtPassword->Text != this->txtConfirmPassword->Text) {
				MessageBox::Show("Passwords do not match. Please try again.", "Validation Error",
					MessageBoxButtons::OK, MessageBoxIcon::Warning);
				this->txtConfirmPassword->Focus();
				return;
			}

			// TODO: Add database insertion logic here
			String^ selectedRole = this->cmbRole->SelectedItem->ToString();

			MessageBox::Show(
				"Account created successfully!\n\n" +
				"Role: " + selectedRole + "\n" +
				"Name: " + this->txtFullName->Text + "\n\n" +
				"Please complete your profile information after logging in.\n\n" +
				"Database integration pending.",
				"Success", MessageBoxButtons::OK, MessageBoxIcon::Information);

			// Example: Navigate to login form
			// this->Hide();
			// LoginForm^ loginForm = gcnew LoginForm();
			// loginForm->ShowDialog();
			// this->Close();
		}

		// Login link clicked handler
		System::Void lnkLogin_LinkClicked(System::Object^ sender, System::Windows::Forms::LinkLabelLinkClickedEventArgs^ e) {
			// Navigate to login form
			MessageBox::Show("Navigate to Login Form", "Info",
				MessageBoxButtons::OK, MessageBoxIcon::Information);

			// this->Hide();
			// LoginForm^ loginForm = gcnew LoginForm();
			// loginForm->ShowDialog();
			// this->Close();
		}
	private: System::Void lblFullName_Click(System::Object^ sender, System::EventArgs^ e) {
	}
private: System::Void cmbRole_SelectedIndexChanged(System::Object^ sender, System::EventArgs^ e) {
}
private: System::Void lblRole_Click(System::Object^ sender, System::EventArgs^ e) {
}
};
}