#pragma once

namespace ICPProject {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Summary for LoginForm
	/// </summary>
	public ref class LoginForm : public System::Windows::Forms::Form
	{
	public:
		LoginForm(void)
		{
			InitializeComponent();
		}

	protected:
		/// <summary>
		/// Clean up any resources being used.
		/// </summary>
		~LoginForm()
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
	private: System::Windows::Forms::Label^ lblWelcome;
	private: System::Windows::Forms::Label^ lblWelcomeMsg;
	private: System::Windows::Forms::Label^ lblEmail;
	private: System::Windows::Forms::Label^ lblPassword;
	private: System::Windows::Forms::TextBox^ txtEmail;
	private: System::Windows::Forms::TextBox^ txtPassword;


	private: System::Windows::Forms::Button^ btnSignIn;
	private: System::Windows::Forms::LinkLabel^ lnkSignUp;
	private: System::Windows::Forms::Label^ lblNoAccount;
	private: System::Windows::Forms::PictureBox^ pictureLogo;

	private:
		/// <summary>
		/// Required designer variable.
		/// </summary>
		System::ComponentModel::Container^ components;

#pragma region Windows Form Designer generated code
		/// <summary>
		/// Required method for Designer support - do not modify
		/// the contents of this method with the code editor.
		/// </summary>
		void InitializeComponent(void)
		{
			this->leftPanel = (gcnew System::Windows::Forms::Panel());
			this->lblSubtitle = (gcnew System::Windows::Forms::Label());
			this->lblTitle = (gcnew System::Windows::Forms::Label());
			this->pictureLogo = (gcnew System::Windows::Forms::PictureBox());
			this->rightPanel = (gcnew System::Windows::Forms::Panel());
			this->lblNoAccount = (gcnew System::Windows::Forms::Label());
			this->lnkSignUp = (gcnew System::Windows::Forms::LinkLabel());
			this->btnSignIn = (gcnew System::Windows::Forms::Button());
			this->txtPassword = (gcnew System::Windows::Forms::TextBox());
			this->lblPassword = (gcnew System::Windows::Forms::Label());
			this->txtEmail = (gcnew System::Windows::Forms::TextBox());
			this->lblEmail = (gcnew System::Windows::Forms::Label());
			this->lblWelcomeMsg = (gcnew System::Windows::Forms::Label());
			this->lblWelcome = (gcnew System::Windows::Forms::Label());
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
			this->leftPanel->Margin = System::Windows::Forms::Padding(4);
			this->leftPanel->Name = L"leftPanel";
			this->leftPanel->Size = System::Drawing::Size(733, 800);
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
			this->lblSubtitle->Text = L"A comprehensive system to manage student records, courses, grades, and academic i"
				L"nformation efficiently.";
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
			this->lblTitle->Text = L"ACADEMIC RECORDS MADE EASY";
			this->lblTitle->TextAlign = System::Drawing::ContentAlignment::MiddleCenter;
			// 
			// pictureLogo
			// 
			this->pictureLogo->BackColor = System::Drawing::Color::White;
			this->pictureLogo->Location = System::Drawing::Point(300, 185);
			this->pictureLogo->Margin = System::Windows::Forms::Padding(4);
			this->pictureLogo->Name = L"pictureLogo";
			this->pictureLogo->Size = System::Drawing::Size(133, 123);
			this->pictureLogo->SizeMode = System::Windows::Forms::PictureBoxSizeMode::Zoom;
			this->pictureLogo->TabIndex = 0;
			this->pictureLogo->TabStop = false;
			// 
			// rightPanel
			// 
			this->rightPanel->BackColor = System::Drawing::Color::Transparent;
			this->rightPanel->Controls->Add(this->lblNoAccount);
			this->rightPanel->Controls->Add(this->lnkSignUp);
			this->rightPanel->Controls->Add(this->btnSignIn);
			this->rightPanel->Controls->Add(this->txtPassword);
			this->rightPanel->Controls->Add(this->lblPassword);
			this->rightPanel->Controls->Add(this->txtEmail);
			this->rightPanel->Controls->Add(this->lblEmail);
			this->rightPanel->Controls->Add(this->lblWelcomeMsg);
			this->rightPanel->Controls->Add(this->lblWelcome);
			this->rightPanel->Dock = System::Windows::Forms::DockStyle::Fill;
			this->rightPanel->Location = System::Drawing::Point(733, 0);
			this->rightPanel->Margin = System::Windows::Forms::Padding(4);
			this->rightPanel->Name = L"rightPanel";
			this->rightPanel->Size = System::Drawing::Size(600, 800);
			this->rightPanel->TabIndex = 1;
			this->rightPanel->Paint += gcnew System::Windows::Forms::PaintEventHandler(this, &LoginForm::rightPanel_Paint);
			// 
			// lblNoAccount
			// 
			this->lblNoAccount->AutoSize = true;
			this->lblNoAccount->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9));
			this->lblNoAccount->ForeColor = System::Drawing::Color::Black;
			this->lblNoAccount->Location = System::Drawing::Point(144, 620);
			this->lblNoAccount->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->lblNoAccount->Name = L"lblNoAccount";
			this->lblNoAccount->Size = System::Drawing::Size(163, 20);
			this->lblNoAccount->TabIndex = 10;
			this->lblNoAccount->Text = L"Don\'t have an account\?";
			// 
			// lnkSignUp
			// 
			this->lnkSignUp->AutoSize = true;
			this->lnkSignUp->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9, System::Drawing::FontStyle::Bold));
			this->lnkSignUp->LinkColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(165)), static_cast<System::Int32>(static_cast<System::Byte>(42)),
				static_cast<System::Int32>(static_cast<System::Byte>(42)));
			this->lnkSignUp->Location = System::Drawing::Point(306, 620);
			this->lnkSignUp->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->lnkSignUp->Name = L"lnkSignUp";
			this->lnkSignUp->Size = System::Drawing::Size(123, 20);
			this->lnkSignUp->TabIndex = 9;
			this->lnkSignUp->TabStop = true;
			this->lnkSignUp->Text = L"Sign up for free!";
			// 
			// btnSignIn
			// 
			this->btnSignIn->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(165)), static_cast<System::Int32>(static_cast<System::Byte>(42)),
				static_cast<System::Int32>(static_cast<System::Byte>(42)));
			this->btnSignIn->FlatAppearance->BorderSize = 0;
			this->btnSignIn->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnSignIn->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12, System::Drawing::FontStyle::Bold));
			this->btnSignIn->ForeColor = System::Drawing::Color::White;
			this->btnSignIn->Location = System::Drawing::Point(99, 533);
			this->btnSignIn->Margin = System::Windows::Forms::Padding(4);
			this->btnSignIn->Name = L"btnSignIn";
			this->btnSignIn->Size = System::Drawing::Size(400, 55);
			this->btnSignIn->TabIndex = 8;
			this->btnSignIn->Text = L"Sign in";
			this->btnSignIn->UseVisualStyleBackColor = false;
			this->btnSignIn->Click += gcnew System::EventHandler(this, &LoginForm::btnSignIn_Click);
			// 
			// txtPassword
			// 
			this->txtPassword->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->txtPassword->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11));
			this->txtPassword->Location = System::Drawing::Point(100, 468);
			this->txtPassword->Margin = System::Windows::Forms::Padding(4);
			this->txtPassword->Name = L"txtPassword";
			this->txtPassword->PasswordChar = '*';
			this->txtPassword->Size = System::Drawing::Size(399, 32);
			this->txtPassword->TabIndex = 5;
			// 
			// lblPassword
			// 
			this->lblPassword->AutoSize = true;
			this->lblPassword->Font = (gcnew System::Drawing::Font(L"Segoe UI", 10));
			this->lblPassword->Location = System::Drawing::Point(100, 437);
			this->lblPassword->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->lblPassword->Name = L"lblPassword";
			this->lblPassword->Size = System::Drawing::Size(80, 23);
			this->lblPassword->TabIndex = 4;
			this->lblPassword->Text = L"Password";
			// 
			// txtEmail
			// 
			this->txtEmail->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->txtEmail->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11));
			this->txtEmail->Location = System::Drawing::Point(100, 382);
			this->txtEmail->Margin = System::Windows::Forms::Padding(4);
			this->txtEmail->Name = L"txtEmail";
			this->txtEmail->Size = System::Drawing::Size(399, 32);
			this->txtEmail->TabIndex = 3;
			// 
			// lblEmail
			// 
			this->lblEmail->AutoSize = true;
			this->lblEmail->Font = (gcnew System::Drawing::Font(L"Segoe UI", 10));
			this->lblEmail->Location = System::Drawing::Point(100, 351);
			this->lblEmail->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->lblEmail->Name = L"lblEmail";
			this->lblEmail->Size = System::Drawing::Size(51, 23);
			this->lblEmail->TabIndex = 2;
			this->lblEmail->Text = L"Email";
			// 
			// lblWelcomeMsg
			// 
			this->lblWelcomeMsg->Font = (gcnew System::Drawing::Font(L"Segoe UI", 10));
			this->lblWelcomeMsg->Location = System::Drawing::Point(106, 246);
			this->lblWelcomeMsg->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->lblWelcomeMsg->Name = L"lblWelcomeMsg";
			this->lblWelcomeMsg->Size = System::Drawing::Size(400, 62);
			this->lblWelcomeMsg->TabIndex = 1;
			this->lblWelcomeMsg->Text = L"Welcome back! Please enter your details and let\'s get started.";
			this->lblWelcomeMsg->TextAlign = System::Drawing::ContentAlignment::TopCenter;
			// 
			// lblWelcome
			// 
			this->lblWelcome->AutoSize = true;
			this->lblWelcome->Font = (gcnew System::Drawing::Font(L"Segoe UI", 28, System::Drawing::FontStyle::Bold));
			this->lblWelcome->Location = System::Drawing::Point(178, 174);
			this->lblWelcome->Margin = System::Windows::Forms::Padding(4, 0, 4, 0);
			this->lblWelcome->Name = L"lblWelcome";
			this->lblWelcome->Size = System::Drawing::Size(271, 62);
			this->lblWelcome->TabIndex = 0;
			this->lblWelcome->Text = L"WELCOME!";
			this->lblWelcome->Click += gcnew System::EventHandler(this, &LoginForm::lblWelcome_Click);
			// 
			// LoginForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(1333, 800);
			this->Controls->Add(this->rightPanel);
			this->Controls->Add(this->leftPanel);
			this->FormBorderStyle = System::Windows::Forms::FormBorderStyle::FixedDialog;
			this->Margin = System::Windows::Forms::Padding(4);
			this->MaximizeBox = false;
			this->Name = L"LoginForm";
			this->StartPosition = System::Windows::Forms::FormStartPosition::CenterScreen;
			this->Text = L"UARMS - Login";
			this->leftPanel->ResumeLayout(false);
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureLogo))->EndInit();
			this->rightPanel->ResumeLayout(false);
			this->rightPanel->PerformLayout();
			this->ResumeLayout(false);

		}
#pragma endregion

	private: System::Void btnSignIn_Click(System::Object^ sender, System::EventArgs^ e) {
		// Validate input
		if (String::IsNullOrWhiteSpace(txtEmail->Text)) {
			MessageBox::Show("Please enter your email.", "Validation Error",
				MessageBoxButtons::OK, MessageBoxIcon::Warning);
			txtEmail->Focus();
			return;
		}

		if (String::IsNullOrWhiteSpace(txtPassword->Text)) {
			MessageBox::Show("Please enter your password.", "Validation Error",
				MessageBoxButtons::OK, MessageBoxIcon::Warning);
			txtPassword->Focus();
			return;
		}

		// TODO: Add database authentication logic here
		// For now, just show a success message
		MessageBox::Show("Login functionality will be implemented with database connection.",
			"Info", MessageBoxButtons::OK, MessageBoxIcon::Information);

		// Example: Open main dashboard
		// this->Hide();
		// MainDashboard^ dashboard = gcnew MainDashboard();
		// dashboard->ShowDialog();
		// this->Close();
	}
	private: System::Void lblWelcome_Click(System::Object^ sender, System::EventArgs^ e) {
	}
private: System::Void rightPanel_Paint(System::Object^ sender, System::Windows::Forms::PaintEventArgs^ e) {
}
};
}