#pragma once

using namespace System;
using namespace System::ComponentModel;
using namespace System::Collections;
using namespace System::Windows::Forms;
using namespace System::Data;
using namespace System::Drawing;


namespace fsdsxtweak_plugin {

	/// <summary>
	/// Summary for ext_adv
	///
	/// WARNING: If you change the name of this class, you will need to change the
	///          'Resource File Name' property for the managed resource compiler tool
	///          associated with all .resx files this class depends on.  Otherwise,
	///          the designers will not be able to interact properly with localized
	///          resources associated with this form.
	/// </summary>
	public ref class ext_adv : public System::Windows::Forms::Form
	{
	public:
		ext_adv(void)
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
		~ext_adv()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::TextBox^  textExtPreBatch;
	protected: 
	private: System::Windows::Forms::Button^  button24;
	private: System::Windows::Forms::Button^  button25;
	private: System::Windows::Forms::TextBox^  textExtPostBatch;
	private: System::Windows::Forms::Button^  button6;
	private: System::Windows::Forms::Button^  button4;
	private: System::Windows::Forms::Label^  label10;
	private: System::Windows::Forms::Label^  label1;
	private: System::Windows::Forms::OpenFileDialog^  openFileDialog1;
	private: System::Windows::Forms::Label^  label2;
	private: System::Windows::Forms::Button^  button1;
	private: System::Windows::Forms::Button^  button2;
	private: System::Windows::Forms::TextBox^  textExtMidBatch;
	private: System::Windows::Forms::CheckBox^  checkXtoMdlSwitchKeep;



	private: System::Windows::Forms::GroupBox^  groupBox2;
	private: System::Windows::Forms::GroupBox^  groupBox1;
	private: System::Windows::Forms::GroupBox^  groupBox3;
	private: System::Windows::Forms::Label^  label3;
	private: System::Windows::Forms::TextBox^  textFSDSxTweakLog;

	private: System::Windows::Forms::Button^  button3;
	private: System::Windows::Forms::TextBox^  textXtoMDLLog;

	private: System::Windows::Forms::Label^  label4;
	private: System::Windows::Forms::Button^  button5;
	private: System::Windows::Forms::GroupBox^  groupBox4;
	private: System::Windows::Forms::CheckBox^  checkAutoDrawCallMonitor;

	private: System::Windows::Forms::CheckBox^  checkAutoAudit;

	private: System::Windows::Forms::CheckBox^  checkXtoMdlSwitchBatch;

	private: System::Windows::Forms::CheckBox^  checkXtoMdlSwitchNogui;
	private: System::Windows::Forms::CheckBox^  checkXtoMdlSwitchXmlsample;
	private: System::Windows::Forms::CheckBox^  checkXtoMdlSwitchBmp2dds;
	private: System::Windows::Forms::CheckBox^  checkXtoMdlSwitchNocrash;
	private: System::Windows::Forms::Timer^  timerCheckFiles;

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
			this->textExtPreBatch = (gcnew System::Windows::Forms::TextBox());
			this->button24 = (gcnew System::Windows::Forms::Button());
			this->button25 = (gcnew System::Windows::Forms::Button());
			this->textExtPostBatch = (gcnew System::Windows::Forms::TextBox());
			this->button6 = (gcnew System::Windows::Forms::Button());
			this->button4 = (gcnew System::Windows::Forms::Button());
			this->label10 = (gcnew System::Windows::Forms::Label());
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->openFileDialog1 = (gcnew System::Windows::Forms::OpenFileDialog());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->button1 = (gcnew System::Windows::Forms::Button());
			this->button2 = (gcnew System::Windows::Forms::Button());
			this->textExtMidBatch = (gcnew System::Windows::Forms::TextBox());
			this->checkXtoMdlSwitchKeep = (gcnew System::Windows::Forms::CheckBox());
			this->groupBox2 = (gcnew System::Windows::Forms::GroupBox());
			this->checkXtoMdlSwitchXmlsample = (gcnew System::Windows::Forms::CheckBox());
			this->checkXtoMdlSwitchBmp2dds = (gcnew System::Windows::Forms::CheckBox());
			this->checkXtoMdlSwitchNocrash = (gcnew System::Windows::Forms::CheckBox());
			this->checkXtoMdlSwitchBatch = (gcnew System::Windows::Forms::CheckBox());
			this->checkXtoMdlSwitchNogui = (gcnew System::Windows::Forms::CheckBox());
			this->groupBox1 = (gcnew System::Windows::Forms::GroupBox());
			this->groupBox3 = (gcnew System::Windows::Forms::GroupBox());
			this->label3 = (gcnew System::Windows::Forms::Label());
			this->textFSDSxTweakLog = (gcnew System::Windows::Forms::TextBox());
			this->button3 = (gcnew System::Windows::Forms::Button());
			this->textXtoMDLLog = (gcnew System::Windows::Forms::TextBox());
			this->label4 = (gcnew System::Windows::Forms::Label());
			this->button5 = (gcnew System::Windows::Forms::Button());
			this->groupBox4 = (gcnew System::Windows::Forms::GroupBox());
			this->checkAutoDrawCallMonitor = (gcnew System::Windows::Forms::CheckBox());
			this->checkAutoAudit = (gcnew System::Windows::Forms::CheckBox());
			this->timerCheckFiles = (gcnew System::Windows::Forms::Timer(this->components));
			this->groupBox2->SuspendLayout();
			this->groupBox1->SuspendLayout();
			this->groupBox3->SuspendLayout();
			this->groupBox4->SuspendLayout();
			this->SuspendLayout();
			// 
			// textExtPreBatch
			// 
			this->textExtPreBatch->Location = System::Drawing::Point(154, 28);
			this->textExtPreBatch->Name = L"textExtPreBatch";
			this->textExtPreBatch->Size = System::Drawing::Size(231, 20);
			this->textExtPreBatch->TabIndex = 1;
			this->textExtPreBatch->TextChanged += gcnew System::EventHandler(this, &ext_adv::textExtPreBatch_TextChanged);
			// 
			// button24
			// 
			this->button24->Location = System::Drawing::Point(456, 100);
			this->button24->Name = L"button24";
			this->button24->Size = System::Drawing::Size(59, 25);
			this->button24->TabIndex = 8;
			this->button24->Text = L"Edit";
			this->button24->UseVisualStyleBackColor = true;
			this->button24->Click += gcnew System::EventHandler(this, &ext_adv::button24_Click);
			// 
			// button25
			// 
			this->button25->Location = System::Drawing::Point(391, 100);
			this->button25->Name = L"button25";
			this->button25->Size = System::Drawing::Size(59, 25);
			this->button25->TabIndex = 7;
			this->button25->Text = L"Browse...";
			this->button25->UseVisualStyleBackColor = true;
			this->button25->Click += gcnew System::EventHandler(this, &ext_adv::button25_Click);
			// 
			// textExtPostBatch
			// 
			this->textExtPostBatch->Location = System::Drawing::Point(154, 103);
			this->textExtPostBatch->Name = L"textExtPostBatch";
			this->textExtPostBatch->Size = System::Drawing::Size(231, 20);
			this->textExtPostBatch->TabIndex = 6;
			this->textExtPostBatch->TextChanged += gcnew System::EventHandler(this, &ext_adv::textExtPostBatch_TextChanged);
			// 
			// button6
			// 
			this->button6->Location = System::Drawing::Point(456, 25);
			this->button6->Name = L"button6";
			this->button6->Size = System::Drawing::Size(59, 25);
			this->button6->TabIndex = 3;
			this->button6->Text = L"Edit";
			this->button6->UseVisualStyleBackColor = true;
			this->button6->Click += gcnew System::EventHandler(this, &ext_adv::button6_Click);
			// 
			// button4
			// 
			this->button4->Location = System::Drawing::Point(391, 25);
			this->button4->Name = L"button4";
			this->button4->Size = System::Drawing::Size(59, 25);
			this->button4->TabIndex = 2;
			this->button4->Text = L"Browse...";
			this->button4->UseVisualStyleBackColor = true;
			this->button4->Click += gcnew System::EventHandler(this, &ext_adv::button4_Click);
			// 
			// label10
			// 
			this->label10->AutoSize = true;
			this->label10->Location = System::Drawing::Point(16, 106);
			this->label10->Name = L"label10";
			this->label10->Size = System::Drawing::Size(132, 13);
			this->label10->TabIndex = 37;
			this->label10->Text = L"Post-build batch (BAT) file:";
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->Location = System::Drawing::Point(21, 31);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(127, 13);
			this->label1->TabIndex = 36;
			this->label1->Text = L"Pre-build batch (BAT) file:";
			// 
			// openFileDialog1
			// 
			this->openFileDialog1->FileName = L"openFileDialog1";
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->Location = System::Drawing::Point(20, 68);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(128, 13);
			this->label2->TabIndex = 41;
			this->label2->Text = L"Mid-build batch (BAT) file:";
			// 
			// button1
			// 
			this->button1->Location = System::Drawing::Point(456, 62);
			this->button1->Name = L"button1";
			this->button1->Size = System::Drawing::Size(59, 25);
			this->button1->TabIndex = 5;
			this->button1->Text = L"Edit";
			this->button1->UseVisualStyleBackColor = true;
			this->button1->Click += gcnew System::EventHandler(this, &ext_adv::button1_Click);
			// 
			// button2
			// 
			this->button2->Location = System::Drawing::Point(391, 62);
			this->button2->Name = L"button2";
			this->button2->Size = System::Drawing::Size(59, 25);
			this->button2->TabIndex = 5;
			this->button2->Text = L"Browse...";
			this->button2->UseVisualStyleBackColor = true;
			this->button2->Click += gcnew System::EventHandler(this, &ext_adv::button2_Click);
			// 
			// textExtMidBatch
			// 
			this->textExtMidBatch->Location = System::Drawing::Point(154, 65);
			this->textExtMidBatch->Name = L"textExtMidBatch";
			this->textExtMidBatch->Size = System::Drawing::Size(231, 20);
			this->textExtMidBatch->TabIndex = 4;
			this->textExtMidBatch->TextChanged += gcnew System::EventHandler(this, &ext_adv::textExtMidBatch_TextChanged);
			// 
			// checkXtoMdlSwitchKeep
			// 
			this->checkXtoMdlSwitchKeep->AutoSize = true;
			this->checkXtoMdlSwitchKeep->Location = System::Drawing::Point(29, 25);
			this->checkXtoMdlSwitchKeep->Name = L"checkXtoMdlSwitchKeep";
			this->checkXtoMdlSwitchKeep->Size = System::Drawing::Size(54, 17);
			this->checkXtoMdlSwitchKeep->TabIndex = 44;
			this->checkXtoMdlSwitchKeep->Text = L"KEEP";
			this->checkXtoMdlSwitchKeep->UseVisualStyleBackColor = true;
			// 
			// groupBox2
			// 
			this->groupBox2->Controls->Add(this->checkXtoMdlSwitchXmlsample);
			this->groupBox2->Controls->Add(this->checkXtoMdlSwitchBmp2dds);
			this->groupBox2->Controls->Add(this->checkXtoMdlSwitchNocrash);
			this->groupBox2->Controls->Add(this->checkXtoMdlSwitchBatch);
			this->groupBox2->Controls->Add(this->checkXtoMdlSwitchNogui);
			this->groupBox2->Controls->Add(this->checkXtoMdlSwitchKeep);
			this->groupBox2->Location = System::Drawing::Point(12, 12);
			this->groupBox2->Name = L"groupBox2";
			this->groupBox2->Size = System::Drawing::Size(533, 56);
			this->groupBox2->TabIndex = 46;
			this->groupBox2->TabStop = false;
			this->groupBox2->Text = L"XtoMdl additional switches";
			// 
			// checkXtoMdlSwitchXmlsample
			// 
			this->checkXtoMdlSwitchXmlsample->AutoSize = true;
			this->checkXtoMdlSwitchXmlsample->Location = System::Drawing::Point(418, 25);
			this->checkXtoMdlSwitchXmlsample->Name = L"checkXtoMdlSwitchXmlsample";
			this->checkXtoMdlSwitchXmlsample->Size = System::Drawing::Size(91, 17);
			this->checkXtoMdlSwitchXmlsample->TabIndex = 49;
			this->checkXtoMdlSwitchXmlsample->Text = L"XMLSAMPLE";
			this->checkXtoMdlSwitchXmlsample->UseVisualStyleBackColor = true;
			// 
			// checkXtoMdlSwitchBmp2dds
			// 
			this->checkXtoMdlSwitchBmp2dds->AutoSize = true;
			this->checkXtoMdlSwitchBmp2dds->Location = System::Drawing::Point(329, 25);
			this->checkXtoMdlSwitchBmp2dds->Name = L"checkXtoMdlSwitchBmp2dds";
			this->checkXtoMdlSwitchBmp2dds->Size = System::Drawing::Size(78, 17);
			this->checkXtoMdlSwitchBmp2dds->TabIndex = 48;
			this->checkXtoMdlSwitchBmp2dds->Text = L"BMP2DDS";
			this->checkXtoMdlSwitchBmp2dds->UseVisualStyleBackColor = true;
			// 
			// checkXtoMdlSwitchNocrash
			// 
			this->checkXtoMdlSwitchNocrash->AutoSize = true;
			this->checkXtoMdlSwitchNocrash->Location = System::Drawing::Point(239, 25);
			this->checkXtoMdlSwitchNocrash->Name = L"checkXtoMdlSwitchNocrash";
			this->checkXtoMdlSwitchNocrash->Size = System::Drawing::Size(79, 17);
			this->checkXtoMdlSwitchNocrash->TabIndex = 47;
			this->checkXtoMdlSwitchNocrash->Text = L"NOCRASH";
			this->checkXtoMdlSwitchNocrash->UseVisualStyleBackColor = true;
			// 
			// checkXtoMdlSwitchBatch
			// 
			this->checkXtoMdlSwitchBatch->AutoSize = true;
			this->checkXtoMdlSwitchBatch->Location = System::Drawing::Point(166, 25);
			this->checkXtoMdlSwitchBatch->Name = L"checkXtoMdlSwitchBatch";
			this->checkXtoMdlSwitchBatch->Size = System::Drawing::Size(62, 17);
			this->checkXtoMdlSwitchBatch->TabIndex = 46;
			this->checkXtoMdlSwitchBatch->Text = L"BATCH";
			this->checkXtoMdlSwitchBatch->UseVisualStyleBackColor = true;
			// 
			// checkXtoMdlSwitchNogui
			// 
			this->checkXtoMdlSwitchNogui->AutoSize = true;
			this->checkXtoMdlSwitchNogui->Location = System::Drawing::Point(94, 25);
			this->checkXtoMdlSwitchNogui->Name = L"checkXtoMdlSwitchNogui";
			this->checkXtoMdlSwitchNogui->Size = System::Drawing::Size(61, 17);
			this->checkXtoMdlSwitchNogui->TabIndex = 45;
			this->checkXtoMdlSwitchNogui->Text = L"NOGUI";
			this->checkXtoMdlSwitchNogui->UseVisualStyleBackColor = true;
			// 
			// groupBox1
			// 
			this->groupBox1->Controls->Add(this->label2);
			this->groupBox1->Controls->Add(this->button1);
			this->groupBox1->Controls->Add(this->button2);
			this->groupBox1->Controls->Add(this->label1);
			this->groupBox1->Controls->Add(this->textExtMidBatch);
			this->groupBox1->Controls->Add(this->button4);
			this->groupBox1->Controls->Add(this->label10);
			this->groupBox1->Controls->Add(this->button6);
			this->groupBox1->Controls->Add(this->textExtPostBatch);
			this->groupBox1->Controls->Add(this->textExtPreBatch);
			this->groupBox1->Controls->Add(this->button25);
			this->groupBox1->Controls->Add(this->button24);
			this->groupBox1->Location = System::Drawing::Point(12, 136);
			this->groupBox1->Name = L"groupBox1";
			this->groupBox1->Size = System::Drawing::Size(533, 142);
			this->groupBox1->TabIndex = 47;
			this->groupBox1->TabStop = false;
			this->groupBox1->Text = L"Build Pipeline Injection";
			// 
			// groupBox3
			// 
			this->groupBox3->Controls->Add(this->label3);
			this->groupBox3->Controls->Add(this->textFSDSxTweakLog);
			this->groupBox3->Controls->Add(this->button3);
			this->groupBox3->Controls->Add(this->textXtoMDLLog);
			this->groupBox3->Controls->Add(this->label4);
			this->groupBox3->Controls->Add(this->button5);
			this->groupBox3->Location = System::Drawing::Point(10, 284);
			this->groupBox3->Name = L"groupBox3";
			this->groupBox3->Size = System::Drawing::Size(533, 104);
			this->groupBox3->TabIndex = 48;
			this->groupBox3->TabStop = false;
			this->groupBox3->Text = L"Output logging";
			// 
			// label3
			// 
			this->label3->AutoSize = true;
			this->label3->Location = System::Drawing::Point(21, 31);
			this->label3->Name = L"label3";
			this->label3->Size = System::Drawing::Size(143, 13);
			this->label3->TabIndex = 46;
			this->label3->Text = L"FSDSxTweak output logs to:";
			// 
			// textFSDSxTweakLog
			// 
			this->textFSDSxTweakLog->Location = System::Drawing::Point(170, 28);
			this->textFSDSxTweakLog->Name = L"textFSDSxTweakLog";
			this->textFSDSxTweakLog->Size = System::Drawing::Size(280, 20);
			this->textFSDSxTweakLog->TabIndex = 42;
			// 
			// button3
			// 
			this->button3->Location = System::Drawing::Point(456, 25);
			this->button3->Name = L"button3";
			this->button3->Size = System::Drawing::Size(59, 25);
			this->button3->TabIndex = 43;
			this->button3->Text = L"Browse...";
			this->button3->UseVisualStyleBackColor = true;
			this->button3->Click += gcnew System::EventHandler(this, &ext_adv::button3_Click);
			// 
			// textXtoMDLLog
			// 
			this->textXtoMDLLog->Location = System::Drawing::Point(170, 65);
			this->textXtoMDLLog->Name = L"textXtoMDLLog";
			this->textXtoMDLLog->Size = System::Drawing::Size(280, 20);
			this->textXtoMDLLog->TabIndex = 44;
			// 
			// label4
			// 
			this->label4->AutoSize = true;
			this->label4->Location = System::Drawing::Point(48, 68);
			this->label4->Name = L"label4";
			this->label4->Size = System::Drawing::Size(116, 13);
			this->label4->TabIndex = 47;
			this->label4->Text = L"XtoMDL output logs to:";
			// 
			// button5
			// 
			this->button5->Location = System::Drawing::Point(456, 62);
			this->button5->Name = L"button5";
			this->button5->Size = System::Drawing::Size(59, 25);
			this->button5->TabIndex = 45;
			this->button5->Text = L"Browse...";
			this->button5->UseVisualStyleBackColor = true;
			this->button5->Click += gcnew System::EventHandler(this, &ext_adv::button5_Click);
			// 
			// groupBox4
			// 
			this->groupBox4->Controls->Add(this->checkAutoDrawCallMonitor);
			this->groupBox4->Controls->Add(this->checkAutoAudit);
			this->groupBox4->Location = System::Drawing::Point(12, 74);
			this->groupBox4->Name = L"groupBox4";
			this->groupBox4->Size = System::Drawing::Size(533, 56);
			this->groupBox4->TabIndex = 47;
			this->groupBox4->TabStop = false;
			this->groupBox4->Text = L"MDL file auto-reports";
			// 
			// checkAutoDrawCallMonitor
			// 
			this->checkAutoDrawCallMonitor->AutoSize = true;
			this->checkAutoDrawCallMonitor->Location = System::Drawing::Point(265, 24);
			this->checkAutoDrawCallMonitor->Name = L"checkAutoDrawCallMonitor";
			this->checkAutoDrawCallMonitor->Size = System::Drawing::Size(218, 17);
			this->checkAutoDrawCallMonitor->TabIndex = 45;
			this->checkAutoDrawCallMonitor->Text = L"Auto-execute DrawCallMonitor after build";
			this->checkAutoDrawCallMonitor->UseVisualStyleBackColor = true;
			// 
			// checkAutoAudit
			// 
			this->checkAutoAudit->AutoSize = true;
			this->checkAutoAudit->Location = System::Drawing::Point(74, 24);
			this->checkAutoAudit->Name = L"checkAutoAudit";
			this->checkAutoAudit->Size = System::Drawing::Size(164, 17);
			this->checkAutoAudit->TabIndex = 44;
			this->checkAutoAudit->Text = L"Auto-execute audit after build";
			this->checkAutoAudit->UseVisualStyleBackColor = true;
			// 
			// timerCheckFiles
			// 
			this->timerCheckFiles->Interval = 250;
			this->timerCheckFiles->Tick += gcnew System::EventHandler(this, &ext_adv::timer1_Tick);
			// 
			// ext_adv
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(559, 402);
			this->Controls->Add(this->groupBox4);
			this->Controls->Add(this->groupBox3);
			this->Controls->Add(this->groupBox1);
			this->Controls->Add(this->groupBox2);
			this->FormBorderStyle = System::Windows::Forms::FormBorderStyle::FixedToolWindow;
			this->Name = L"ext_adv";
			this->Text = L"External model advanced properties";
			this->Load += gcnew System::EventHandler(this, &ext_adv::ext_adv_Load);
			this->groupBox2->ResumeLayout(false);
			this->groupBox2->PerformLayout();
			this->groupBox1->ResumeLayout(false);
			this->groupBox1->PerformLayout();
			this->groupBox3->ResumeLayout(false);
			this->groupBox3->PerformLayout();
			this->groupBox4->ResumeLayout(false);
			this->groupBox4->PerformLayout();
			this->ResumeLayout(false);

		}
#pragma endregion
	private: String^ texted;
	public: bool get_XtoMdlSwitchKeep()
	{
		return checkXtoMdlSwitchKeep->Checked;
	}
	public: void set_XtoMdlSwitchKeep(bool b)
	{
		checkXtoMdlSwitchKeep->Checked = b;
	}

	public: bool get_XtoMdlSwitchNogui()
	{
		return checkXtoMdlSwitchNogui->Checked;
	}
	public: void set_XtoMdlSwitchNogui(bool b)
	{
		checkXtoMdlSwitchNogui->Checked = b;
	}

	public: bool get_XtoMdlSwitchBatch()
	{
		return checkXtoMdlSwitchBatch->Checked;
	}
	public: void set_XtoMdlSwitchBatch(bool b)
	{
		checkXtoMdlSwitchBatch->Checked = b;
	}

	public: bool get_XtoMdlSwitchNocrash()
	{
		return checkXtoMdlSwitchNocrash->Checked;
	}
	public: void set_XtoMdlSwitchNocrash(bool b)
	{
		checkXtoMdlSwitchNocrash->Checked = b;
	}

	public	: bool get_XtoMdlSwitchBmp2dds()
	{
		return checkXtoMdlSwitchBmp2dds->Checked;
	}
	public: void set_XtoMdlSwitchBmp2dds(bool b)
	{
		checkXtoMdlSwitchBmp2dds->Checked = b;
	}

	public	: bool get_XtoMdlSwitchXmlsample()
	{
		return checkXtoMdlSwitchXmlsample->Checked;
	}
	public: void set_XtoMdlSwitchXmlsample(bool b)
	{
		checkXtoMdlSwitchXmlsample->Checked = b;
	}

	public: String^ get_textFSDSxTweakLog()
			{
				return textFSDSxTweakLog->Text;
			}
	public: void set_textFSDSxTweakLog(String^ s)
			{
				textFSDSxTweakLog->Text = s;
			}
	public: String^ get_textXtoMDLLog()
			{
				return textXtoMDLLog->Text;
			}
	public: void set_textXtoMDLLog(String^ s)
			{
				textXtoMDLLog->Text = s;
			}
	public: void SetTexted(String^ s)
			{
				if (!String::IsNullOrEmpty(s))
					texted = s;
				else
					texted = "";
			}
	private: void edit_textfile(String^ name)
		{
			if (String::IsNullOrEmpty(texted))
			{
				MessageBox::Show("You have not defined a text editor to use!", "Failed to edit file", MessageBoxButtons::OK, MessageBoxIcon::Error);
				return;
			}

			if (!String::IsNullOrEmpty(name))
			{
				String^ prog = String::Concat("\"", texted);
				prog = String::Concat(prog, "\"");
				String^ arg = String::Concat("\"", name);
				arg = String::Concat(arg, "\"");
				
				System::Diagnostics::Process::Start(prog, arg);	
			}
		}

	public: String^ PreBatch()
			{
				return this->textExtPreBatch->Text;
			}
	public: String^ MidBatch()
			{
				return this->textExtMidBatch->Text;
			}
	public: String^ PostBatch()
			{
				return this->textExtPostBatch->Text;
			}
	public: void SetPreBatch(String^ s)
			{
				this->textExtPreBatch->Text = s;
			}
	public: void SetMidBatch(String^ s)
			{
				this->textExtMidBatch->Text = s;
			}
	public: void SetPostBatch(String^ s)
			{
				this->textExtPostBatch->Text = s;
			}
	public: bool AutoAudit()
			{
				return this->checkAutoAudit->Checked;
			}
	public: bool AutoDrawCallMonitor()
			{
				return this->checkAutoDrawCallMonitor->Checked;
			}
	public: void SetAutoAudit(bool b)
			{
				this->checkAutoAudit->Checked = b;
			}
	public: void SetAutoDrawCallMonitor(bool b)
			{
				this->checkAutoDrawCallMonitor->Checked = b;
			}

	private: System::Void button4_Click(System::Object^  sender, System::EventArgs^  e) {
		openFileDialog1->DefaultExt = L"bat";	
		openFileDialog1->Filter = "Batch files|*.bat|All files|*.*";
		openFileDialog1->ReadOnlyChecked = true;
		openFileDialog1->CheckFileExists = true;	
		openFileDialog1->Title = L"Exterior model pre-build batch file";
	
		openFileDialog1->FileName = L"";	
		if (!String::IsNullOrEmpty(textExtPreBatch->Text))	
			openFileDialog1->InitialDirectory = System::IO::Path::GetDirectoryName(textExtPreBatch->Text);
		else
			openFileDialog1->InitialDirectory = "";

		if ( openFileDialog1->ShowDialog() == System::Windows::Forms::DialogResult::OK )
		{        
				textExtPreBatch->Text = openFileDialog1->FileName;
		}

			 }
private: System::Void button25_Click(System::Object^  sender, System::EventArgs^  e) {
		openFileDialog1->DefaultExt = L"bat";	
		openFileDialog1->Filter = "Batch files|*.bat|All files|*.*";
		openFileDialog1->ReadOnlyChecked = true;
		openFileDialog1->CheckFileExists = true;	
		openFileDialog1->Title = L"Exterior model post-build batch file";
	
		openFileDialog1->FileName = L"";	
		if (!String::IsNullOrEmpty(textExtPostBatch->Text))	
			openFileDialog1->InitialDirectory = System::IO::Path::GetDirectoryName(textExtPostBatch->Text);
		else
			openFileDialog1->InitialDirectory = "";

		if ( openFileDialog1->ShowDialog() == System::Windows::Forms::DialogResult::OK )
		{        
				textExtPostBatch->Text = openFileDialog1->FileName;
		}

		 }
private: System::Void button6_Click(System::Object^  sender, System::EventArgs^  e) {
			 edit_textfile(this->textExtPreBatch->Text);
		 }
private: System::Void button24_Click(System::Object^  sender, System::EventArgs^  e) {
			 edit_textfile(this->textExtPostBatch->Text);
		 }
private: void edit_buttons_update()
			 {
			if (String::IsNullOrEmpty(this->textExtPreBatch->Text))
				button6->Enabled = false;
			 else
				button6->Enabled = true;

			 if (String::IsNullOrEmpty(this->textExtPostBatch->Text))
				button24->Enabled = false;
			 else
				button24->Enabled = true;			 

			 if (String::IsNullOrEmpty(this->textExtMidBatch->Text))
				button1->Enabled = false;
			 else
				button1->Enabled = true;	
			}
private: System::Void textExtPreBatch_TextChanged(System::Object^  sender, System::EventArgs^  e) {
			 edit_buttons_update();
		 }
private: System::Void textExtPostBatch_TextChanged(System::Object^  sender, System::EventArgs^  e) {
			 edit_buttons_update();
		 }
private: System::Void textExtMidBatch_TextChanged(System::Object^  sender, System::EventArgs^  e) {
			 edit_buttons_update();
		 }
private: System::Void button2_Click(System::Object^  sender, System::EventArgs^  e) {
 		openFileDialog1->DefaultExt = L"bat";	
		openFileDialog1->Filter = "Batch files|*.bat|All files|*.*";
		openFileDialog1->ReadOnlyChecked = true;
		openFileDialog1->CheckFileExists = true;	
		openFileDialog1->Title = L"Exterior model pre-build batch file";
	
		openFileDialog1->FileName = L"";	
		if (!String::IsNullOrEmpty(textExtMidBatch->Text))	
			openFileDialog1->InitialDirectory = System::IO::Path::GetDirectoryName(textExtMidBatch->Text);
		else
			openFileDialog1->InitialDirectory = "";

		if ( openFileDialog1->ShowDialog() == System::Windows::Forms::DialogResult::OK )
		{        
				textExtMidBatch->Text = openFileDialog1->FileName;
		}


		 }
private: System::Void button1_Click(System::Object^  sender, System::EventArgs^  e) {
			 edit_textfile(this->textExtMidBatch->Text);
		 }
private: System::Void button3_Click(System::Object^  sender, System::EventArgs^  e) {
		openFileDialog1->DefaultExt = L"txt";	
		openFileDialog1->Filter = "Text files|*.txt|All files|*.*";
		openFileDialog1->ReadOnlyChecked = false;
		openFileDialog1->CheckFileExists = false;	
		openFileDialog1->Title = L"File to log FSDSxTweak output to";
	
		openFileDialog1->FileName = L"";	
		if (!String::IsNullOrEmpty(textFSDSxTweakLog->Text))	
			openFileDialog1->InitialDirectory = System::IO::Path::GetDirectoryName(textFSDSxTweakLog->Text);
		else
			openFileDialog1->InitialDirectory = "";

		if ( openFileDialog1->ShowDialog() == System::Windows::Forms::DialogResult::OK )
		{        
				textFSDSxTweakLog->Text = openFileDialog1->FileName;
		}

		 }
private: System::Void button5_Click(System::Object^  sender, System::EventArgs^  e) {
		openFileDialog1->DefaultExt = L"txt";	
		openFileDialog1->Filter = "Text files|*.txt|All files|*.*";
		openFileDialog1->ReadOnlyChecked = false;
		openFileDialog1->CheckFileExists = false;	
		openFileDialog1->Title = L"File to log XtoMDL output to";
	
		openFileDialog1->FileName = L"";	
		if (!String::IsNullOrEmpty(textXtoMDLLog->Text))	
			openFileDialog1->InitialDirectory = System::IO::Path::GetDirectoryName(textXtoMDLLog->Text);
		else
			openFileDialog1->InitialDirectory = "";

		if ( openFileDialog1->ShowDialog() == System::Windows::Forms::DialogResult::OK )
		{        
				textXtoMDLLog->Text = openFileDialog1->FileName;
		}
		 }

private: int textbox_error_signal(System::Windows::Forms::TextBox^ textBox)
		 {
			 return textbox_error_signal(textBox, false);
		 }

private: int textbox_error_signal(System::Windows::Forms::TextBox^ textBox, bool directory)
		 {			
			 if (String::IsNullOrEmpty(textBox->Text))
			 {
				 return 0;
			 }

			textBox->BackColor = SystemColors::Window;
			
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
			
			return 1;
		 }

private: int textbox_error_not_directory(System::Windows::Forms::TextBox^ textBox)
		 {			
			 if (String::IsNullOrEmpty(textBox->Text))
			 {
				 return 0;
			 }

			textBox->BackColor = SystemColors::Window;
			
			bool condition = false;
			condition = (IO::Directory::Exists(textBox->Text));
			
			if (condition)
			{
				textBox->BackColor = System::Drawing::Color::Red;
				return 0;
			}			 
			
			return 1;
		 }

private: System::Void timer1_Tick(System::Object^  sender, System::EventArgs^  e) {
			
			textbox_error_signal(textExtPreBatch);
			textbox_error_signal(textExtMidBatch);
			textbox_error_signal(textExtPostBatch);
			textbox_error_not_directory(textFSDSxTweakLog);
			textbox_error_not_directory(textXtoMDLLog);
		 }
private: System::Void ext_adv_Load(System::Object^  sender, System::EventArgs^  e) {
			 this->timerCheckFiles->Enabled = true;
		 }
};
}
