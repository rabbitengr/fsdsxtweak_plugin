#pragma once

using namespace System;
using namespace System::ComponentModel;
using namespace System::Collections;
using namespace System::Windows::Forms;
using namespace System::Data;
using namespace System::Drawing;

#define DL_LOCATION "http://library.avsim.net/esearch.php?Name=fsdsxtweak&CatID=fsxutil"

namespace fsdsxtweak_plugin {

	/// <summary>
	/// Summary for update_form
	///
	/// WARNING: If you change the name of this class, you will need to change the
	///          'Resource File Name' property for the managed resource compiler tool
	///          associated with all .resx files this class depends on.  Otherwise,
	///          the designers will not be able to interact properly with localized
	///          resources associated with this form.
	/// </summary>
	public ref class update_form : public System::Windows::Forms::Form
	{
	public:
		update_form(void)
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
		~update_form()
		{
			if (components)
			{
				delete components;
			}
		}

	protected: 


	private: System::Windows::Forms::Button^  button1;
	private: System::Windows::Forms::Button^  button2;
	private: System::Windows::Forms::RichTextBox^  richTextBox1;


	private:
		/// <summary>
		/// Required designer variable.
		/// </summary>
		System::ComponentModel::Container ^components;

#pragma region Windows Form Designer generated code
		/// <summary>
		/// Required method for Designer support - do not modify
		/// the contents of this method with the code editor.
		/// </summary>
		void InitializeComponent(void)
		{
			this->button1 = (gcnew System::Windows::Forms::Button());
			this->button2 = (gcnew System::Windows::Forms::Button());
			this->richTextBox1 = (gcnew System::Windows::Forms::RichTextBox());
			this->SuspendLayout();
			// 
			// button1
			// 
			this->button1->Location = System::Drawing::Point(286, 216);
			this->button1->Name = L"button1";
			this->button1->Size = System::Drawing::Size(95, 25);
			this->button1->TabIndex = 3;
			this->button1->Text = L"OK";
			this->button1->UseVisualStyleBackColor = true;
			this->button1->Click += gcnew System::EventHandler(this, &update_form::button1_Click);
			// 
			// button2
			// 
			this->button2->Location = System::Drawing::Point(185, 216);
			this->button2->Name = L"button2";
			this->button2->Size = System::Drawing::Size(95, 25);
			this->button2->TabIndex = 4;
			this->button2->Text = L"Get Update";
			this->button2->UseVisualStyleBackColor = true;
			this->button2->Click += gcnew System::EventHandler(this, &update_form::button2_Click);
			// 
			// richTextBox1
			// 
			this->richTextBox1->BackColor = System::Drawing::SystemColors::Control;
			this->richTextBox1->BorderStyle = System::Windows::Forms::BorderStyle::None;
			this->richTextBox1->Location = System::Drawing::Point(12, 12);
			this->richTextBox1->Name = L"richTextBox1";
			this->richTextBox1->Size = System::Drawing::Size(369, 198);
			this->richTextBox1->TabIndex = 5;
			this->richTextBox1->Text = L"";
			// 
			// update_form
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(393, 249);
			this->Controls->Add(this->richTextBox1);
			this->Controls->Add(this->button2);
			this->Controls->Add(this->button1);
			this->Name = L"update_form";
			this->Text = L"Message from the update server";
			this->Load += gcnew System::EventHandler(this, &update_form::update_form_Load);
			this->ResumeLayout(false);

		}
#pragma endregion

	public: void clear_text()
			{
				this->richTextBox1->Text = "";
			}
	public: void add_line(String^ m)
			{
				richTextBox1->AppendText(m);
				richTextBox1->AppendText("\n");
			}
	public: void set_color(String^ c)
			{
				richTextBox1->SelectionColor = Color::FromName(c);				
			}	
	public: void hide_update_button()
			{
				button2->Hide();
			}
	public: void show_update_button()
			{
				button2->Show();
			}
	private: System::Void update_form_Load(System::Object^  sender, System::EventArgs^  e) {
				//label1->Text = "";
				//label2->Text = "";
			 }
	private: System::Void button1_Click(System::Object^  sender, System::EventArgs^  e) {				 			
				 this->Close();
			 }
private: System::Void button2_Click(System::Object^  sender, System::EventArgs^  e) {
			try
			{
				System::Diagnostics::Process::Start(DL_LOCATION);
			}
			catch(Exception^ e)
			{

			}
			this->Close();
		 }
};
}
