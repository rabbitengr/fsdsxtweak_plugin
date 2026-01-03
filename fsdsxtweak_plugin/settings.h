#pragma once

using namespace System;
using namespace System::ComponentModel;
using namespace System::Collections;
using namespace System::Windows::Forms;
using namespace System::Data;
using namespace System::Drawing;


namespace fsdsxtweak_plugin {

	/// <summary>
	/// Summary for settings
	///
	/// WARNING: If you change the name of this class, you will need to change the
	///          'Resource File Name' property for the managed resource compiler tool
	///          associated with all .resx files this class depends on.  Otherwise,
	///          the designers will not be able to interact properly with localized
	///          resources associated with this form.
	/// </summary>
	public ref class settings : public System::Windows::Forms::Form
	{
	public:
		settings(void)
		{
			InitializeComponent();
			//
			//TODO: Add the constructor code here
			//
		}

	protected:
		/// <summary>
		/// Clean up any resources being used.
		/// </summary>
		~settings()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::Button^  button25;
	protected: 
	private: System::Windows::Forms::TextBox^  textCleanup;
	private: System::Windows::Forms::CheckBox^  checkCleanBackups;
	private: System::Windows::Forms::Label^  label12;
	private: System::Windows::Forms::Button^  button24;
	private: System::Windows::Forms::TextBox^  textFsdsxedit;
	private: System::Windows::Forms::Button^  button15;
	private: System::Windows::Forms::TextBox^  textTexted;
	private: System::Windows::Forms::Label^  label10;
	private: System::Windows::Forms::Button^  button14;
	private: System::Windows::Forms::TextBox^  textFsds;
	private: System::Windows::Forms::Label^  label9;
	private: System::Windows::Forms::Button^  button13;
	private: System::Windows::Forms::TextBox^  textFsdsxtweak;
	private: System::Windows::Forms::Label^  label8;
	private: System::Windows::Forms::Button^  button6;
	private: System::Windows::Forms::TextBox^  textXtoMdl;
	private: System::Windows::Forms::Label^  label1;
	private: System::Windows::Forms::OpenFileDialog^  openFileDialog1;
	private: System::Windows::Forms::FolderBrowserDialog^  folderBrowserDialog1;
	private: System::Windows::Forms::Label^  label2;
	private: System::Windows::Forms::Button^  button1;
	private: System::Windows::Forms::TextBox^  textModelDefEdit;

	private: System::Windows::Forms::Label^  label3;
	private: System::Windows::Forms::Button^  button2;
	private: System::Windows::Forms::TextBox^  textDrawCallMonitor;
	
	public: int verbose;
	private: System::Windows::Forms::Timer^  timerCheckFiles;
	public: 
	private: System::ComponentModel::IContainer^  components;

	private:
		/// <summary>
		/// Required designer variable.
		/// </summary>


#pragma region Windows Form Designer generated code
		/// <summary>
		/// Required method for Designer support - do not modify
		/// the contents of this method with the code editor.
		/// </summary>
		void InitializeComponent(void)
		{
			this->components = (gcnew System::ComponentModel::Container());
			System::ComponentModel::ComponentResourceManager^  resources = (gcnew System::ComponentModel::ComponentResourceManager(settings::typeid));
			this->button25 = (gcnew System::Windows::Forms::Button());
			this->textCleanup = (gcnew System::Windows::Forms::TextBox());
			this->checkCleanBackups = (gcnew System::Windows::Forms::CheckBox());
			this->label12 = (gcnew System::Windows::Forms::Label());
			this->button24 = (gcnew System::Windows::Forms::Button());
			this->textFsdsxedit = (gcnew System::Windows::Forms::TextBox());
			this->button15 = (gcnew System::Windows::Forms::Button());
			this->textTexted = (gcnew System::Windows::Forms::TextBox());
			this->label10 = (gcnew System::Windows::Forms::Label());
			this->button14 = (gcnew System::Windows::Forms::Button());
			this->textFsds = (gcnew System::Windows::Forms::TextBox());
			this->label9 = (gcnew System::Windows::Forms::Label());
			this->button13 = (gcnew System::Windows::Forms::Button());
			this->textFsdsxtweak = (gcnew System::Windows::Forms::TextBox());
			this->label8 = (gcnew System::Windows::Forms::Label());
			this->button6 = (gcnew System::Windows::Forms::Button());
			this->textXtoMdl = (gcnew System::Windows::Forms::TextBox());
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->openFileDialog1 = (gcnew System::Windows::Forms::OpenFileDialog());
			this->folderBrowserDialog1 = (gcnew System::Windows::Forms::FolderBrowserDialog());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->button1 = (gcnew System::Windows::Forms::Button());
			this->textModelDefEdit = (gcnew System::Windows::Forms::TextBox());
			this->label3 = (gcnew System::Windows::Forms::Label());
			this->button2 = (gcnew System::Windows::Forms::Button());
			this->textDrawCallMonitor = (gcnew System::Windows::Forms::TextBox());
			this->timerCheckFiles = (gcnew System::Windows::Forms::Timer(this->components));
			this->SuspendLayout();
			// 
			// button25
			// 
			this->button25->Location = System::Drawing::Point(541, 191);
			this->button25->Name = L"button25";
			this->button25->Size = System::Drawing::Size(59, 25);
			this->button25->TabIndex = 45;
			this->button25->Text = L"Browse...";
			this->button25->UseVisualStyleBackColor = true;
			this->button25->Click += gcnew System::EventHandler(this, &settings::button25_Click);
			// 
			// textCleanup
			// 
			this->textCleanup->Location = System::Drawing::Point(195, 194);
			this->textCleanup->Name = L"textCleanup";
			this->textCleanup->Size = System::Drawing::Size(340, 20);
			this->textCleanup->TabIndex = 46;
			// 
			// checkCleanBackups
			// 
			this->checkCleanBackups->AutoSize = true;
			this->checkCleanBackups->Location = System::Drawing::Point(46, 194);
			this->checkCleanBackups->Name = L"checkCleanBackups";
			this->checkCleanBackups->Size = System::Drawing::Size(143, 17);
			this->checkCleanBackups->TabIndex = 44;
			this->checkCleanBackups->Text = L"Clean up backup files to:";
			this->checkCleanBackups->UseVisualStyleBackColor = true;
			this->checkCleanBackups->CheckedChanged += gcnew System::EventHandler(this, &settings::checkCleanBackups_CheckedChanged);
			// 
			// label12
			// 
			this->label12->AutoSize = true;
			this->label12->Location = System::Drawing::Point(11, 119);
			this->label12->Name = L"label12";
			this->label12->Size = System::Drawing::Size(178, 13);
			this->label12->TabIndex = 43;
			this->label12->Text = L"Location of FSDSXTweak_Edit.exe:";
			// 
			// button24
			// 
			this->button24->Location = System::Drawing::Point(541, 113);
			this->button24->Name = L"button24";
			this->button24->Size = System::Drawing::Size(59, 25);
			this->button24->TabIndex = 41;
			this->button24->Text = L"Browse...";
			this->button24->UseVisualStyleBackColor = true;
			this->button24->Click += gcnew System::EventHandler(this, &settings::button24_Click);
			// 
			// textFsdsxedit
			// 
			this->textFsdsxedit->Location = System::Drawing::Point(195, 116);
			this->textFsdsxedit->Name = L"textFsdsxedit";
			this->textFsdsxedit->Size = System::Drawing::Size(340, 20);
			this->textFsdsxedit->TabIndex = 42;
			// 
			// button15
			// 
			this->button15->Location = System::Drawing::Point(541, 87);
			this->button15->Name = L"button15";
			this->button15->Size = System::Drawing::Size(59, 25);
			this->button15->TabIndex = 38;
			this->button15->Text = L"Browse...";
			this->button15->UseVisualStyleBackColor = true;
			this->button15->Click += gcnew System::EventHandler(this, &settings::button15_Click);
			// 
			// textTexted
			// 
			this->textTexted->Location = System::Drawing::Point(195, 90);
			this->textTexted->Name = L"textTexted";
			this->textTexted->Size = System::Drawing::Size(340, 20);
			this->textTexted->TabIndex = 40;
			// 
			// label10
			// 
			this->label10->AutoSize = true;
			this->label10->Location = System::Drawing::Point(97, 93);
			this->label10->Name = L"label10";
			this->label10->Size = System::Drawing::Size(92, 13);
			this->label10->TabIndex = 39;
			this->label10->Text = L"Text editor to use:";
			// 
			// button14
			// 
			this->button14->Location = System::Drawing::Point(541, 61);
			this->button14->Name = L"button14";
			this->button14->Size = System::Drawing::Size(59, 25);
			this->button14->TabIndex = 35;
			this->button14->Text = L"Browse...";
			this->button14->UseVisualStyleBackColor = true;
			this->button14->Click += gcnew System::EventHandler(this, &settings::button14_Click);
			// 
			// textFsds
			// 
			this->textFsds->Location = System::Drawing::Point(195, 64);
			this->textFsds->Name = L"textFsds";
			this->textFsds->Size = System::Drawing::Size(340, 20);
			this->textFsds->TabIndex = 37;
			// 
			// label9
			// 
			this->label9->AutoSize = true;
			this->label9->Location = System::Drawing::Point(95, 67);
			this->label9->Name = L"label9";
			this->label9->Size = System::Drawing::Size(94, 13);
			this->label9->TabIndex = 36;
			this->label9->Text = L"Location of FSDS:";
			// 
			// button13
			// 
			this->button13->Location = System::Drawing::Point(541, 35);
			this->button13->Name = L"button13";
			this->button13->Size = System::Drawing::Size(59, 25);
			this->button13->TabIndex = 32;
			this->button13->Text = L"Browse...";
			this->button13->UseVisualStyleBackColor = true;
			this->button13->Click += gcnew System::EventHandler(this, &settings::button13_Click);
			// 
			// textFsdsxtweak
			// 
			this->textFsdsxtweak->Location = System::Drawing::Point(195, 38);
			this->textFsdsxtweak->Name = L"textFsdsxtweak";
			this->textFsdsxtweak->Size = System::Drawing::Size(340, 20);
			this->textFsdsxtweak->TabIndex = 34;
			// 
			// label8
			// 
			this->label8->AutoSize = true;
			this->label8->Location = System::Drawing::Point(32, 41);
			this->label8->Name = L"label8";
			this->label8->Size = System::Drawing::Size(157, 13);
			this->label8->TabIndex = 33;
			this->label8->Text = L"Location of FSDSXTweak.exe: ";
			// 
			// button6
			// 
			this->button6->Location = System::Drawing::Point(541, 9);
			this->button6->Name = L"button6";
			this->button6->Size = System::Drawing::Size(59, 25);
			this->button6->TabIndex = 29;
			this->button6->Text = L"Browse...";
			this->button6->UseVisualStyleBackColor = true;
			this->button6->Click += gcnew System::EventHandler(this, &settings::button6_Click);
			// 
			// textXtoMdl
			// 
			this->textXtoMdl->Location = System::Drawing::Point(195, 12);
			this->textXtoMdl->Name = L"textXtoMdl";
			this->textXtoMdl->Size = System::Drawing::Size(340, 20);
			this->textXtoMdl->TabIndex = 31;
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->Location = System::Drawing::Point(66, 15);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(123, 13);
			this->label1->TabIndex = 30;
			this->label1->Text = L"Location of XToMdl.exe:";
			// 
			// openFileDialog1
			// 
			this->openFileDialog1->FileName = L"openFileDialog1";
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->Location = System::Drawing::Point(35, 145);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(154, 13);
			this->label2->TabIndex = 49;
			this->label2->Text = L"Location of Modeldef_Edit.exe:";
			// 
			// button1
			// 
			this->button1->Location = System::Drawing::Point(541, 139);
			this->button1->Name = L"button1";
			this->button1->Size = System::Drawing::Size(59, 25);
			this->button1->TabIndex = 47;
			this->button1->Text = L"Browse...";
			this->button1->UseVisualStyleBackColor = true;
			this->button1->Click += gcnew System::EventHandler(this, &settings::button1_Click);
			// 
			// textModelDefEdit
			// 
			this->textModelDefEdit->Location = System::Drawing::Point(195, 142);
			this->textModelDefEdit->Name = L"textModelDefEdit";
			this->textModelDefEdit->Size = System::Drawing::Size(340, 20);
			this->textModelDefEdit->TabIndex = 48;
			// 
			// label3
			// 
			this->label3->AutoSize = true;
			this->label3->Location = System::Drawing::Point(26, 171);
			this->label3->Name = L"label3";
			this->label3->Size = System::Drawing::Size(163, 13);
			this->label3->TabIndex = 52;
			this->label3->Text = L"Location of DrawCallMonitor.exe:";
			// 
			// button2
			// 
			this->button2->Location = System::Drawing::Point(541, 165);
			this->button2->Name = L"button2";
			this->button2->Size = System::Drawing::Size(59, 25);
			this->button2->TabIndex = 50;
			this->button2->Text = L"Browse...";
			this->button2->UseVisualStyleBackColor = true;
			this->button2->Click += gcnew System::EventHandler(this, &settings::button2_Click);
			// 
			// textDrawCallMonitor
			// 
			this->textDrawCallMonitor->Location = System::Drawing::Point(195, 168);
			this->textDrawCallMonitor->Name = L"textDrawCallMonitor";
			this->textDrawCallMonitor->Size = System::Drawing::Size(340, 20);
			this->textDrawCallMonitor->TabIndex = 51;
			// 
			// timerCheckFiles
			// 
			this->timerCheckFiles->Interval = 250;
			this->timerCheckFiles->Tick += gcnew System::EventHandler(this, &settings::timerCheckFiles_Tick);
			// 
			// settings
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(614, 227);
			this->Controls->Add(this->label3);
			this->Controls->Add(this->button2);
			this->Controls->Add(this->textDrawCallMonitor);
			this->Controls->Add(this->label2);
			this->Controls->Add(this->button1);
			this->Controls->Add(this->textModelDefEdit);
			this->Controls->Add(this->button25);
			this->Controls->Add(this->textCleanup);
			this->Controls->Add(this->checkCleanBackups);
			this->Controls->Add(this->label12);
			this->Controls->Add(this->button24);
			this->Controls->Add(this->textFsdsxedit);
			this->Controls->Add(this->button15);
			this->Controls->Add(this->textTexted);
			this->Controls->Add(this->label10);
			this->Controls->Add(this->button14);
			this->Controls->Add(this->textFsds);
			this->Controls->Add(this->label9);
			this->Controls->Add(this->button13);
			this->Controls->Add(this->textFsdsxtweak);
			this->Controls->Add(this->label8);
			this->Controls->Add(this->button6);
			this->Controls->Add(this->textXtoMdl);
			this->Controls->Add(this->label1);
			this->FormBorderStyle = System::Windows::Forms::FormBorderStyle::FixedToolWindow;
			this->Icon = (cli::safe_cast<System::Drawing::Icon^  >(resources->GetObject(L"$this.Icon")));
			this->Name = L"settings";
			this->Text = L"General settings";
			this->Load += gcnew System::EventHandler(this, &settings::settings_Load);
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
	public: String^ get_modeldefedit()
			{
				return this->textModelDefEdit->Text;
			}
	public: String^ get_textCleanup()
			{
				return this->textCleanup->Text;
			}
	public: bool get_checkCleanBackups()
			{
				return this->checkCleanBackups->Checked;
			}
	public: String^ get_textFsdsxedit()
			{
				return this->textFsdsxedit->Text;
			}
	public: String^ get_textTexted()
			{
				return this->textTexted->Text;
			}
	public: String^ get_textFsds()
			{
				return this->textFsds->Text;
			}
	public: String^ get_textFsdsxtweak()
			{
				return this->textFsdsxtweak->Text;
			}
	public: String^ get_textXtoMdl()
			{
				return this->textXtoMdl->Text;
			}
	public: void set_textCleanup(String^ s)
			{
				this->textCleanup->Text = s;
			}
	public: void set_checkCleanBackups(bool s)
			{
				this->checkCleanBackups->Checked = s;
			}
	public: void set_textFsdsxedit(String^ s)
			{
				this->textFsdsxedit->Text = s;
			}
	public: void set_textTexted(String^ s)
			{
				this->textTexted->Text = s;
			}
	public: void set_textFsds(String^ s)
			{
				this->textFsds->Text = s;
			}
	public: void set_textFsdsxtweak(String^ s)
			{
				this->textFsdsxtweak->Text = s;
			}
	public: void set_textXtoMdl(String^ s)
			{
				this->textXtoMdl->Text = s;
			}
	public: void set_textCleanupEnabled(bool s)
			{
				this->textCleanup->Enabled = s;
			}
	public: bool get_textCleanupEnabled()
			{
				return this->textCleanup->Enabled;
			}
	public: bool get_button25Enabled()
			{
				return this->button25->Enabled;
			}
	public: void set_button25Enabled(bool s)
			{
				this->button25->Enabled = s;
			}
	public: void set_textModeldefedit(String^ s)
			{
				this->textModelDefEdit->Text = s;
			}
	public: void set_textDrawcallmonitor(String^ s)
			{
				this->textDrawCallMonitor->Text = s;
			}
	public: String^ get_textModeldefedit()
			{
				return this->textModelDefEdit->Text;
			}
	public: String^ get_textDrawcallmonitor()
			{
				return this->textDrawCallMonitor->Text;
			}
	private: System::Void button6_Click(System::Object^  sender, System::EventArgs^  e) {
		openFileDialog1->DefaultExt = L"exe";
		openFileDialog1->Filter = "executables|*.exe|All files|*.*";
		openFileDialog1->FileName = L"XToMdl.exe";	
		openFileDialog1->ReadOnlyChecked = true;
		openFileDialog1->CheckFileExists = true;
		if (!String::IsNullOrEmpty(textXtoMdl->Text))	
			openFileDialog1->InitialDirectory = System::IO::Path::GetDirectoryName(textXtoMdl->Text);
		else
			openFileDialog1->InitialDirectory = "";

		openFileDialog1->Title = L"XToMdl location";

		if ( openFileDialog1->ShowDialog() == System::Windows::Forms::DialogResult::OK )
		{        
			textXtoMdl->Text = openFileDialog1->FileName;
		}

			 }
private: System::Void button13_Click(System::Object^  sender, System::EventArgs^  e) {
		openFileDialog1->DefaultExt = L"exe";
		openFileDialog1->Filter = "executables|*.exe|All files|*.*";
		openFileDialog1->FileName = L"FSDSXTweak.exe";	
		openFileDialog1->ReadOnlyChecked = true;
		openFileDialog1->CheckFileExists = true;
		openFileDialog1->Title = L"FSDSXTweak location";
		if (!String::IsNullOrEmpty(textFsdsxtweak->Text))	
			openFileDialog1->InitialDirectory = System::IO::Path::GetDirectoryName(textFsdsxtweak->Text);
		else
			openFileDialog1->InitialDirectory = "";

		if ( openFileDialog1->ShowDialog() == System::Windows::Forms::DialogResult::OK )
		  {        
				textFsdsxtweak->Text = openFileDialog1->FileName;
		}

	 }
private: System::Void button14_Click(System::Object^  sender, System::EventArgs^  e) {
		openFileDialog1->DefaultExt = L"exe";
		openFileDialog1->Filter = "executables|*.exe|All files|*.*";
		openFileDialog1->FileName = L"FSdesign35.exe";	
		openFileDialog1->ReadOnlyChecked = true;
		openFileDialog1->CheckFileExists = true;
		openFileDialog1->Title = L"FSDS location";
		if (!String::IsNullOrEmpty(textFsds->Text))	
			openFileDialog1->InitialDirectory = System::IO::Path::GetDirectoryName(textFsds->Text);
		else
			openFileDialog1->InitialDirectory = "";

		if ( openFileDialog1->ShowDialog() == System::Windows::Forms::DialogResult::OK )
		{		       
			textFsds->Text = openFileDialog1->FileName;
		}

		 }
private: System::Void button15_Click(System::Object^  sender, System::EventArgs^  e) {
		openFileDialog1->DefaultExt = L"exe";
		openFileDialog1->Filter = "executables|*.exe|All files|*.*";	
		openFileDialog1->ReadOnlyChecked = true;
		openFileDialog1->CheckFileExists = true;
		openFileDialog1->Title = L"Text editor to use";
		if (!String::IsNullOrEmpty(textTexted->Text))	
			openFileDialog1->InitialDirectory = System::IO::Path::GetDirectoryName(textTexted->Text);
		else
			openFileDialog1->InitialDirectory = "";

		if ( openFileDialog1->ShowDialog() == System::Windows::Forms::DialogResult::OK )
		  {        
			textTexted->Text = openFileDialog1->FileName;
			}

		 }
private: System::Void button24_Click(System::Object^  sender, System::EventArgs^  e) {
		openFileDialog1->DefaultExt = L"exe";
		openFileDialog1->Filter = "executables|*.exe|All files|*.*";	
		openFileDialog1->ReadOnlyChecked = true;
		openFileDialog1->CheckFileExists = true;
		openFileDialog1->Title = L"Location of FSDSxTweak.exe";		
		if (!String::IsNullOrEmpty(textFsdsxedit->Text))	
			openFileDialog1->InitialDirectory = System::IO::Path::GetDirectoryName(textFsdsxedit->Text);
		else
			openFileDialog1->InitialDirectory = "";

		if ( openFileDialog1->ShowDialog() == System::Windows::Forms::DialogResult::OK )
		{		       
			textFsdsxedit->Text = openFileDialog1->FileName;
		}
		 }
private: System::Void button25_Click(System::Object^  sender, System::EventArgs^  e) {
			
			 if (this->folderBrowserDialog1->ShowDialog() == Windows::Forms::DialogResult::OK)
			 {
				 textCleanup->Text = this->folderBrowserDialog1->SelectedPath;
			 }

		 }
private: System::Void checkCleanBackups_CheckedChanged(System::Object^  sender, System::EventArgs^  e) {
			if (this->checkCleanBackups->Checked == true)
			{
				this->textCleanup->Enabled = true;
				this->button25->Enabled = true;
			}
			else
			{
				this->textCleanup->Enabled = false;
				this->button25->Enabled = false;
			}

		 }
private: System::Void button1_Click(System::Object^  sender, System::EventArgs^  e) {
	 		openFileDialog1->DefaultExt = L"exe";
			openFileDialog1->Filter = "executables|*.exe|All files|*.*";	
			openFileDialog1->ReadOnlyChecked = true;
			openFileDialog1->CheckFileExists = true;
			openFileDialog1->Title = L"Modeldef_Edit location";		
			if (!String::IsNullOrEmpty(textModelDefEdit->Text))	
				openFileDialog1->InitialDirectory = System::IO::Path::GetDirectoryName(textModelDefEdit->Text);
			else
				openFileDialog1->InitialDirectory = "";

			if ( openFileDialog1->ShowDialog() == System::Windows::Forms::DialogResult::OK )
			{		       
				textModelDefEdit->Text = openFileDialog1->FileName;
			}

		 }
private: System::Void button2_Click(System::Object^  sender, System::EventArgs^  e) {
 	 		openFileDialog1->DefaultExt = L"exe";
			openFileDialog1->Filter = "executables|*.exe|All files|*.*";	
			openFileDialog1->ReadOnlyChecked = true;
			openFileDialog1->CheckFileExists = true;
			openFileDialog1->Title = L"DrawCallMonitor location";		
			if (!String::IsNullOrEmpty(textDrawCallMonitor->Text))	
				openFileDialog1->InitialDirectory = System::IO::Path::GetDirectoryName(textDrawCallMonitor->Text);
			else
				openFileDialog1->InitialDirectory = "";

			if ( openFileDialog1->ShowDialog() == System::Windows::Forms::DialogResult::OK )
			{		       
				textDrawCallMonitor->Text = openFileDialog1->FileName;
			}

		 }

private: int textbox_error_signal(System::Windows::Forms::TextBox^ textBox)
		 {
			 return textbox_error_signal(textBox, false);
		 }

private: int textbox_error_signal(System::Windows::Forms::TextBox^ textBox, bool directory)
		 {			
			textBox->BackColor = SystemColors::Window;
			if (String::IsNullOrEmpty(textBox->Text))
			 {
				 textBox->BackColor = System::Drawing::Color::Red;
				 return 0;
			 }
			 else
			 {
				 bool condition = false;
				 if (directory)
				 {
					 condition = (IO::Directory::Exists(textBox->Text));
				 }
				 else
				 {
					 condition = (IO::File::Exists(textBox->Text));					 
				 }

				 if (!condition)
				 {
					 textBox->BackColor = System::Drawing::Color::Red;
					 return 0;
				 }
			 }
			
			return 1;
		 }

private: System::Void timerCheckFiles_Tick(System::Object^  sender, System::EventArgs^  e) {
			// check that all the files exist; if not, make the background be red.
			// textXtoMdl
			// textFsdsxtweak
			// textFsds
			// textTexted
			// textFsdsxedit
			// are the ones we care about the others are optional.

			textbox_error_signal(textXtoMdl);
			textbox_error_signal(textFsdsxtweak);
			textbox_error_signal(textFsds);
			textbox_error_signal(textTexted);
			textbox_error_signal(textFsdsxedit);
			
			if (!String::IsNullOrEmpty(this->textModelDefEdit->Text))
			{
				textbox_error_signal(textModelDefEdit);
			}

			if (!String::IsNullOrEmpty(this->textDrawCallMonitor->Text))
			{
				textbox_error_signal(textDrawCallMonitor);
			}

			if (this->checkCleanBackups->Checked)
			{
				textbox_error_signal(textCleanup, true);
			}
		 }
private: System::Void settings_Load(System::Object^  sender, System::EventArgs^  e) {
			 this->timerCheckFiles->Enabled = true;
		 }
};
}
