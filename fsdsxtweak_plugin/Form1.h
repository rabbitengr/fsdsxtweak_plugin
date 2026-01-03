#pragma once

#include "update_form.h"
#include "helpabout.h"
#include "settings.h"
#include "ext_adv.h"
#include "int_adv.h"

#define FORUM_LOCATION "http://www.aerodynamika.com/cgi-bin/yabb/YaBB.cgi?board=FSDSTweak"

namespace fsdsxtweak_plugin {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;
	using namespace System::Net;
	using namespace System::IO;
	using namespace System::Security::Permissions;
	using namespace Microsoft::Win32;

	/// <summary>
	/// Summary for Form1
	///
	/// WARNING: If you change the name of this class, you will need to change the
	///          'Resource File Name' property for the managed resource compiler tool
	///          associated with all .resx files this class depends on.  Otherwise,
	///          the designers will not be able to interact properly with localized
	///          resources associated with this form.
	/// </summary>
	public ref class Form1 : public System::Windows::Forms::Form
	{
	public:
		Form1(void)
		{
			InitializeComponent();
			//
			//TODO: Add the constructor code here
			//
			update_window = gcnew update_form();
		}

	protected:
		/// <summary>
		/// Clean up any resources being used.
		/// </summary>
		~Form1()
		{
			if (components)
			{
				delete components;
			}
		}
	

	private: System::Windows::Forms::GroupBox^  groupBox1;
	protected: 

	private: System::Windows::Forms::Button^  button1;

	private: System::Windows::Forms::Button^  button3;
	private: System::Windows::Forms::OpenFileDialog^  openFileDialog1;
	private: System::Windows::Forms::SaveFileDialog^  saveFileDialog1;






	private: System::Windows::Forms::Button^  button8;
	private: System::Windows::Forms::TextBox^  textBox3;
	private: System::Windows::Forms::Button^  button7;
	private: System::Windows::Forms::Label^  label4;
	private: System::Windows::Forms::TextBox^  textBox2;
	private: System::Windows::Forms::Label^  label3;
	private: System::Windows::Forms::Label^  label2;
	private: System::Windows::Forms::Button^  button9;
	private: System::Windows::Forms::TextBox^  textBox4;
	private: System::Windows::Forms::GroupBox^  groupBox2;
	private: System::Windows::Forms::Button^  button2;
	private: System::Windows::Forms::TextBox^  textBox5;
	private: System::Windows::Forms::Button^  button10;
	private: System::Windows::Forms::TextBox^  textBox6;
	private: System::Windows::Forms::Button^  button11;
	private: System::Windows::Forms::Label^  label5;
	private: System::Windows::Forms::TextBox^  textBox7;
	private: System::Windows::Forms::Label^  label6;
	private: System::Windows::Forms::Label^  label7;












	private: System::Windows::Forms::Button^  button17;
	private: System::Windows::Forms::Button^  button16;
	private: System::Windows::Forms::Button^  button19;
	private: System::Windows::Forms::Button^  button18;

	private: System::Windows::Forms::Button^  button21;
	private: System::Windows::Forms::Button^  button22;


	private: System::Windows::Forms::Button^  button12;


	private: System::Windows::Forms::Panel^  panel1;









	private: System::Windows::Forms::FolderBrowserDialog^  folderBrowserDialog1;

	private: System::Windows::Forms::GroupBox^  groupBox4;
	private: System::Windows::Forms::Button^  button27;
	private: System::Windows::Forms::TextBox^  textBox13;
	private: System::Windows::Forms::CheckBox^  checkBox1;
	private: System::Windows::Forms::Button^  button28;
	private: System::Windows::Forms::TextBox^  textBox14;
	private: System::Windows::Forms::Label^  label13;
	private: System::Windows::Forms::Label^  label14;


	private: update_form^ update_window;
	private: System::Windows::Forms::MenuStrip^  menuStrip1;
	private: System::Windows::Forms::ToolStripMenuItem^  fileToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^  helpToolStripMenuItem;
private: System::Windows::Forms::ToolStripMenuItem^  toolsToolStripMenuItem;
private: System::Windows::Forms::ToolStripMenuItem^  openToolStripMenuItem;
private: System::Windows::Forms::ToolStripMenuItem^  saveToolStripMenuItem;
private: System::Windows::Forms::ToolStripMenuItem^  exitToolStripMenuItem;
private: System::Windows::Forms::ToolStripMenuItem^  cleanBackupsToolStripMenuItem;
private: System::Windows::Forms::ToolStripMenuItem^  checkForUpdatesToolStripMenuItem;
private: System::Windows::Forms::ToolStripMenuItem^  manualToolStripMenuItem;
private: System::Windows::Forms::ToolStripMenuItem^  forumToolStripMenuItem;
private: System::Windows::Forms::ToolStripSeparator^  toolStripSeparator1;
private: System::Windows::Forms::ToolStripMenuItem^  aboutToolStripMenuItem;
private: System::Windows::Forms::ToolStripMenuItem^  developmetnBlogToolStripMenuItem;

private: System::Windows::Forms::Label^  label15;
private: System::Windows::Forms::ToolStripMenuItem^  optionsToolStripMenuItem;
private: System::Windows::Forms::ToolStripMenuItem^  associateKFGFilesWithFSDSxTweakEditToolStripMenuItem1;
private: System::Windows::Forms::ToolStripMenuItem^  keepcompileWindowsOpenToolStripMenuItem;



//aircraft.cfg build procedure:

//1. If no partial base given, apply first the interior stuff to the target, then the exterior stuff, as part of the normal build.
//2. If a partial base is given, copy the partial to the target, then apply the exterior and interior to the target as normal.

//If the guy presses 'build int' and 'build ext' only, the second one will nuke the changes.

private: helpabout help_about;
private: settings mysettings;
private: ext_adv exterior_advanced;
private: int_adv interior_advanced;
private: System::Windows::Forms::ToolStripMenuItem^  newToolStripMenuItem;
private: System::Windows::Forms::Label^  label16;
private: System::Windows::Forms::CheckBox^  checkExtImportMat;
private: System::Windows::Forms::CheckBox^  checkExtImportParts;
private: System::Windows::Forms::Label^  label17;
private: System::Windows::Forms::CheckBox^  checkIntImportMat;
private: System::Windows::Forms::CheckBox^  checkIntImportParts;



















private: System::Windows::Forms::ToolStripMenuItem^  generalSettingsToolStripMenuItem;








private: System::Windows::Forms::Button^  button13;
private: System::Windows::Forms::Button^  button14;










private: System::Windows::Forms::Button^  button4;
private: System::Windows::Forms::Timer^  timerCheckFiles;
private: System::Windows::Forms::StatusStrip^  statusStrip1;
private: System::Windows::Forms::ToolStripStatusLabel^  toolStripStatusLabel1;
private: System::Windows::Forms::CheckBox^  check352Compat;
private: System::Windows::Forms::Button^  button6;







//private: int verbose;


private: void clear_gui()
{
	mysettings.set_textXtoMdl("");
	mysettings.set_textFsdsxtweak("");
	mysettings.set_textFsds("");
	mysettings.set_textTexted("");
	mysettings.set_textFsdsxedit("");
	mysettings.set_textCleanup("");
	mysettings.set_checkCleanBackups(false);
	mysettings.set_textCleanupEnabled(false);
	mysettings.set_textModeldefedit("");
	mysettings.set_textDrawcallmonitor("");

	textBox2->Text = "";
	textBox3->Text = "";
	textBox4->Text = "";

	textBox7->Text = "";
	textBox6->Text = "";
	textBox5->Text = "";
	checkBox1->Checked = false;
	textBox13->Text = "";
	textBox14->Text = "";
	textBox13->Enabled = false;
	textBox14->Enabled = false;	
	this->check352Compat->Checked = false;
}

private: int is_gui_blank()
{
	int blank = 1;

	if (String::IsNullOrEmpty(mysettings.get_textXtoMdl())) blank = 0;
	if (String::IsNullOrEmpty(mysettings.get_textFsdsxtweak())) blank = 0;
	if (String::IsNullOrEmpty(mysettings.get_textFsds())) blank = 0;
	if (String::IsNullOrEmpty(mysettings.get_textTexted())) blank = 0;
	if (String::IsNullOrEmpty(mysettings.get_textFsdsxedit())) blank = 0;
	if (String::IsNullOrEmpty(mysettings.get_textCleanup())) blank = 0;
	if (String::IsNullOrEmpty(textBox2->Text)) blank = 0;
	if (String::IsNullOrEmpty(textBox3->Text)) blank = 0;
	if (String::IsNullOrEmpty(textBox4->Text)) blank = 0;
	if (String::IsNullOrEmpty(textBox7->Text)) blank = 0;
	if (String::IsNullOrEmpty(textBox6->Text)) blank = 0;
	if (String::IsNullOrEmpty(textBox5->Text)) blank = 0;
	if (String::IsNullOrEmpty(textBox13->Text)) blank = 0;
	if (String::IsNullOrEmpty(textBox14->Text)) blank = 0;


	return blank;
}

private: void edit_textfile(String^ name)
		{
			if (String::IsNullOrEmpty(mysettings.get_textTexted()))
			{
				MessageBox::Show("You have not defined a text editor to use!", "Failed to edit file", MessageBoxButtons::OK, MessageBoxIcon::Error);
				return;
			}

			if (!String::IsNullOrEmpty(name))
			{
				String^ prog = String::Concat("\"", mysettings.get_textTexted());
				prog = String::Concat(prog, "\"");
				String^ arg = String::Concat("\"", name);
				arg = String::Concat(arg, "\"");
				
				System::Diagnostics::Process::Start(prog, arg);	
			}
		}
private: void alert(String^ s)
{
	System::Windows::Forms::MessageBox::Show(s, s, MessageBoxButtons::OK, MessageBoxIcon::Exclamation);
}

		 private: int kfg_associate_exits()
		 {

			RegistryKey^ regkey = Registry::CurrentUser->OpenSubKey("Software\\Classes\\.kfg");
			if (!regkey)
			{				
				return 0;
			}
			regkey->Close();
			regkey = Registry::CurrentUser->OpenSubKey("Software\\Classes\\fsdsxtweak_kfg");
			if (!regkey)
			{				
				return 0;
			}
			regkey->Close();
			return 1;

			 //wchar_t subkey[80];	
			 //DWORD type;
			 //char data[1024];
			 //DWORD data_size;
			 //char data2[1024];
			 //DWORD data2_size;


			 //swprintf(subkey, L"software\\classes\\.kfg");		
			 //HKEY hkey;
			 //long retval = RegOpenKeyEx(HKEY_CURRENT_USER, (LPCWSTR)subkey, 0, KEY_READ , &hkey);
			 //if (retval != ERROR_SUCCESS)
				// return 0;		

			 //retval = RegQueryValueExW(hkey, NULL, NULL, &type, (LPBYTE)data, &data_size);

			 //if (retval != ERROR_SUCCESS)
				// return 0;

			 //if (data_size < 1)
				// return 0;
			
			 //RegCloseKey(hkey);

			 //swprintf(subkey, L"fsdsxtweak_kfg\\shell\\open\\command");					 				 
			 //retval = RegOpenKeyEx(HKEY_CURRENT_USER, (LPCWSTR)subkey, 0, KEY_READ , &hkey);

			 //if (retval != ERROR_SUCCESS)
				// return 0;			 

			 //retval = RegQueryValueExW(hkey, NULL, NULL, &type, (LPBYTE)data2, &data2_size);

			 //if (retval != ERROR_SUCCESS)
				// return 0;			 

			 //if (data_size < 1)
				// return 0;
			
			 //RegCloseKey(hkey);
			 //			
			 //return 1;
		 }

		 private: int check_verbose()
		 {
			 /*wchar_t subkey[80];	
			 DWORD type;
			 BYTE data[80];
			 DWORD data_size;			 


			 swprintf(subkey, L"software\\fsdsxtweak");		
			 HKEY hkey;
			 long retval = RegOpenKeyEx(HKEY_LOCAL_MACHINE, (LPCWSTR)subkey, 0, KEY_READ , &hkey);
			 if (retval != ERROR_SUCCESS)
				 return 0;		

			 retval = RegQueryValueExW(hkey, L"compile_verbose", NULL, &type, (LPBYTE)data, &data_size);

			 if (retval != ERROR_SUCCESS)
				 return 0;
			 
			 RegCloseKey(hkey);

			 int v = data[0];			 */
			RegistryKey^ regkey = Registry::CurrentUser->OpenSubKey("Software\\FSDSxTweak\\FSDSxTweak_Plugin");
			if (!regkey)
			{				
				return 0;
			}
			int retval = (int)regkey->GetValue("verbose", 0);			 
			regkey->Close();
			return retval;
		 }

	private:void copy_file(char* input, char* output)
	{
		FILE* in = fopen(input, "rb");
		FILE* out = fopen(output, "wb");
		char c;	

		while(1)
		{
			c = fgetc(in);
			if (feof(in))
			break;
			fputc(c, out);
		}
		fclose(in);
		fclose(out);
	}

	private: void string_to_c(String^ s, char* b)
	{
	int k;
	for (k = 0; k < s->Length; k++)
	{
		b[k] = s[k];
	}
	b[k] = '\0';
	}

	private: System::String^ c_to_string(char* b)
	{
	System::Text::StringBuilder^ sb = gcnew System::Text::StringBuilder;
	int k = 0;
	while(b[k] != '\0')
	{
		sb->Append((wchar_t)b[k]);		
		k++;
	};

	return sb->ToString();
	}

	private: int clean_aircraft_cfg_backups()
	{
//		if (!this->checkCleanBackups->Checked)
//			return;

		if (String::IsNullOrEmpty(mysettings.get_textCleanup()))
		{
			MessageBox::Show("No backup folder has been defined - clean up aborted.", "Error during clean up", MessageBoxButtons::OK, MessageBoxIcon::Error);			
			return 0;
		}
		
		bool exterior = String::IsNullOrEmpty(this->textBox4->Text);
		bool interior = String::IsNullOrEmpty(this->textBox5->Text);

		if (exterior && interior)
		{
			MessageBox::Show("No aircraft location has been defined - clean up aborted.", "Error during clean up", MessageBoxButtons::OK, MessageBoxIcon::Error);
			return 0;
		}
		
		String^ pathname;

		if (!exterior)
		{			
			pathname = IO::Path::GetDirectoryName(textBox5->Text);			
			pathname = String::Concat(pathname, "\\..");
		}		
		else
		{
			pathname = IO::Path::GetDirectoryName(textBox5->Text);			
			pathname = String::Concat(pathname, "\\..");		 
		}
		
		DirectoryInfo^ base = gcnew DirectoryInfo(pathname);		

		array<FileInfo^>^ allfiles = base->DirectoryInfo::GetFiles("Aircraft.c*");

		for (int k = 0; k < allfiles->Length; k++)
		{
			if (String::Compare(IO::Path::GetExtension(allfiles[k]->FullName), ".cfg", true) == 0)				
				continue;

			//destination name - if it exists, bump it up
			char dest[1024];
			string_to_c(mysettings.get_textCleanup(), dest);
			char dest_test[2024];
			String^ dest_name;
			int count = 0;
			do
			{				
				sprintf_s(dest_test, 1024, "%s\\Aircraft.c%02d", dest, count);
				count++;
				dest_name = c_to_string(dest_test);				
			}while(IO::File::Exists(dest_name));

			IO::File::Move(allfiles[k]->FullName, dest_name);			
		}

		return 1;
	}

	private: int clean_model_backups()
	{
//		if (!this->checkCleanBackups->Checked)
//			return;

		if (String::IsNullOrEmpty(mysettings.get_textCleanup()))
		{
			MessageBox::Show("No backup folder has been defined - clean up aborted.", "Error during clean up", MessageBoxButtons::OK, MessageBoxIcon::Error);
			return 0;
		}
		
		bool exterior = String::IsNullOrEmpty(this->textBox4->Text);
		bool interior = String::IsNullOrEmpty(this->textBox5->Text);

		if (exterior && interior)
		{
			MessageBox::Show("No aircraft location has been defined - clean up aborted.", "Error during clean up", MessageBoxButtons::OK, MessageBoxIcon::Error);
			return 0;
		}
		
		String^ pathname;

		if (!exterior)
		{			
			pathname = IO::Path::GetDirectoryName(textBox5->Text);			
			pathname = String::Concat(pathname, "\\");
		}		
		else
		{
			pathname = IO::Path::GetDirectoryName(textBox5->Text);			
			pathname = String::Concat(pathname, "\\");		 
		}
		
		DirectoryInfo^ base = gcnew DirectoryInfo(pathname);		

		array<FileInfo^>^ allfiles = base->DirectoryInfo::GetFiles("*.m*");
		
		for (int k = 0; k < allfiles->Length; k++)
		{						
			if (String::Compare(IO::Path::GetExtension(allfiles[k]->FullName), ".mdl", true) == 0)
			{					
				continue;
			}

			//destination name - if the new extension exists, bump it up
			char ext[80];					
			String^ dest_ext;
			String^ dest_name;
			int count = 0;
			do
			{				
				sprintf_s(ext, 80, "m%02d", count);
				count++;
				dest_ext = c_to_string(ext);				
				dest_name = String::Concat(mysettings.get_textCleanup(), "\\");
				dest_name = String::Concat(dest_name, IO::Path::GetFileName(allfiles[k]->FullName));
			}while(IO::File::Exists(IO::Path::ChangeExtension(dest_name, dest_ext)));
			
			IO::File::Move(allfiles[k]->FullName, IO::Path::ChangeExtension(dest_name, dest_ext));
			//MessageBox::Show(IO::Path::ChangeExtension(dest_name, dest_ext));
		}
		
		return 1;

	}
 [assembly:RegistryPermissionAttribute(SecurityAction::RequestMinimum,
	ViewAndModify="HKEY_CURRENT_USER")];

	private: void set_default_config()
	{
		RegistryKey^ regkey = Registry::CurrentUser->CreateSubKey("Software\\FSDSxTweak\\FSDSxTweak_Plugin");
		regkey->SetValue("verbose", mysettings.verbose);
		regkey->SetValue("xtomdl", mysettings.get_textXtoMdl());
		regkey->SetValue("fsdsxtweak", mysettings.get_textFsdsxtweak());
		regkey->SetValue("fsds", mysettings.get_textFsds());
		regkey->SetValue("texteditor", mysettings.get_textTexted());
		regkey->SetValue("fsdsxtweak_edit", mysettings.get_textFsdsxedit());
		regkey->SetValue("modeldef_edit", mysettings.get_textModeldefedit());
		regkey->SetValue("drawcallmonitor", mysettings.get_textDrawcallmonitor());
		regkey->SetValue("cleanup_loc", mysettings.get_textCleanup());
		if (mysettings.get_checkCleanBackups())
			regkey->SetValue("cleanup_do", 1);
		else
			regkey->SetValue("cleanup_do", 0);

		regkey->SetValue("ext_dict", textBox2->Text);
		regkey->SetValue("ext_kfg", textBox3->Text);
		regkey->SetValue("ext_mdl", textBox4->Text);
		regkey->SetValue("ext_pre", this->exterior_advanced.PreBatch());
		regkey->SetValue("ext_mid", this->exterior_advanced.MidBatch());
		regkey->SetValue("ext_post", this->exterior_advanced.PostBatch());
		regkey->SetValue("ext_autoaudit", this->exterior_advanced.AutoAudit());
		regkey->SetValue("ext_autodrawcallmonitor", this->exterior_advanced.AutoDrawCallMonitor());
		regkey->SetValue("ext_fsdsxtweak_log", this->exterior_advanced.get_textFSDSxTweakLog());
		regkey->SetValue("ext_xtomdl_log", this->exterior_advanced.get_textXtoMDLLog());
		regkey->SetValue("ext_xtomdl_keep", this->exterior_advanced.get_XtoMdlSwitchKeep());
		regkey->SetValue("ext_xtomdl_nogui", this->exterior_advanced.get_XtoMdlSwitchNogui());
		regkey->SetValue("ext_xtomdl_batch", this->exterior_advanced.get_XtoMdlSwitchBatch());
		regkey->SetValue("ext_xtomdl_nocrash", this->exterior_advanced.get_XtoMdlSwitchNocrash());
		regkey->SetValue("ext_xtomdl_bmp2dds", this->exterior_advanced.get_XtoMdlSwitchBmp2dds());
		regkey->SetValue("ext_xtomdl_xmlsample", this->exterior_advanced.get_XtoMdlSwitchXmlsample());
		regkey->SetValue("int_xtomdl_log", this->interior_advanced.get_textXtoMDLLog());
		regkey->SetValue("int_xtomdl_keep", this->interior_advanced.get_XtoMdlSwitchKeep());
		regkey->SetValue("int_xtomdl_nogui", this->interior_advanced.get_XtoMdlSwitchNogui());
		regkey->SetValue("int_xtomdl_batch", this->interior_advanced.get_XtoMdlSwitchBatch());
		regkey->SetValue("int_xtomdl_nocrash", this->interior_advanced.get_XtoMdlSwitchNocrash());
		regkey->SetValue("int_xtomdl_bmp2dds", this->interior_advanced.get_XtoMdlSwitchBmp2dds());
		regkey->SetValue("int_xtomdl_xmlsample", this->interior_advanced.get_XtoMdlSwitchXmlsample());

		regkey->SetValue("int_dict", textBox7->Text);
		regkey->SetValue("int_kfg", textBox6->Text);
		regkey->SetValue("int_mdl", textBox5->Text);
		regkey->SetValue("int_pre", this->interior_advanced.PreBatch());
		regkey->SetValue("int_mid", this->interior_advanced.MidBatch());
		regkey->SetValue("int_post", this->interior_advanced.PostBatch());
		regkey->SetValue("int_autoaudit", this->interior_advanced.AutoAudit());
		regkey->SetValue("int_autodrawcallmonitor", this->interior_advanced.AutoDrawCallMonitor());
		regkey->SetValue("int_fsdsxtweak_log", this->interior_advanced.get_textFSDSxTweakLog());
		regkey->SetValue("int_xtomdl_log", this->interior_advanced.get_textXtoMDLLog());

		if (checkBox1->Checked)
			regkey->SetValue("aircraft.cfg_do", 1);
		else
			regkey->SetValue("aircraft.cfg_do", 0);
		regkey->SetValue("aircraft.cfg_target", textBox13->Text);
		regkey->SetValue("aircraft.cfg_partial", textBox14->Text);

		if (this->checkExtImportParts->Checked)
			regkey->SetValue("extimportparts_do", 1);
		else
			regkey->SetValue("extimportparts_do", 0);

		if (this->checkIntImportParts->Checked)
			regkey->SetValue("intimportparts_do", 1);
		else
			regkey->SetValue("intimportparts_do", 0);

		if (this->checkExtImportMat->Checked)
			regkey->SetValue("extimportmat_do", 1);
		else
			regkey->SetValue("extimportmat_do", 0);

		if (this->checkIntImportMat->Checked)
			regkey->SetValue("intimportmat_do", 1);
		else
			regkey->SetValue("intimportmat_do", 0);

		if (this->check352Compat->Checked)
			regkey->SetValue("compat352", 1);
		else
			regkey->SetValue("compat352", 0);
		

		regkey->Close();
	}
	
	 private: void get_default_config()
	 {		 	

		RegistryKey^ regkey = Registry::CurrentUser->OpenSubKey("Software\\FSDSxTweak\\FSDSxTweak_Plugin");
		if (!regkey)
		{				
			return;
		}
		mysettings.verbose = (int)regkey->GetValue("verbose", 0);
		mysettings.set_textXtoMdl((String^)regkey->GetValue("xtomdl", String::Empty));
		mysettings.set_textFsdsxtweak((String^)regkey->GetValue("fsdsxtweak", String::Empty));
		mysettings.set_textFsds((String^)regkey->GetValue("fsds", String::Empty));
		mysettings.set_textTexted((String^)regkey->GetValue("texteditor", String::Empty));
		mysettings.set_textFsdsxedit((String^)regkey->GetValue("fsdsxtweak_edit", String::Empty));
		mysettings.set_textModeldefedit((String^)regkey->GetValue("modeldef_edit", String::Empty));
		mysettings.set_textDrawcallmonitor((String^)regkey->GetValue("drawcallmonitor", String::Empty));
		mysettings.set_textCleanup((String^)regkey->GetValue("cleanup_loc", String::Empty));
		int tval = (int)regkey->GetValue("cleanup_do", 0);
				
		if (tval)
		{
			mysettings.set_checkCleanBackups(true);
			mysettings.set_textCleanupEnabled(true);
			mysettings.set_button25Enabled(true);						
		}
		else
		{
			mysettings.set_checkCleanBackups(false);
			mysettings.set_textCleanupEnabled(false);
			mysettings.set_button25Enabled(false);		
		}
		
		textBox2->Text = (String^)regkey->GetValue("ext_dict", String::Empty);
		textBox3->Text = (String^)regkey->GetValue("ext_kfg", String::Empty);
		textBox4->Text = (String^)regkey->GetValue("ext_mdl", String::Empty);
		this->exterior_advanced.SetPreBatch((String^)regkey->GetValue("ext_pre", String::Empty));
		this->exterior_advanced.SetMidBatch((String^)regkey->GetValue("ext_mid", String::Empty));
		this->exterior_advanced.SetPostBatch((String^)regkey->GetValue("ext_post", String::Empty));		
		this->exterior_advanced.SetAutoAudit(Convert::ToBoolean(regkey->GetValue("ext_autoaudit", false)));		
		this->exterior_advanced.SetAutoDrawCallMonitor(Convert::ToBoolean(regkey->GetValue("ext_autodrawcallmonitor", false)));

		textBox7->Text = (String^)regkey->GetValue("int_dict", String::Empty);
		textBox6->Text = (String^)regkey->GetValue("int_kfg", String::Empty);
		textBox5->Text = (String^)regkey->GetValue("int_mdl", String::Empty);
		this->interior_advanced.SetPreBatch((String^)regkey->GetValue("int_pre", String::Empty));
		this->interior_advanced.SetMidBatch((String^)regkey->GetValue("int_mid", String::Empty));
		this->interior_advanced.SetPostBatch((String^)regkey->GetValue("int_post", String::Empty));
		this->interior_advanced.SetAutoAudit(Convert::ToBoolean(regkey->GetValue("int_autoaudit", false)));		
		this->interior_advanced.SetAutoDrawCallMonitor(Convert::ToBoolean(regkey->GetValue("int_autodrawcallmonitor", false)));
		
		this->exterior_advanced.set_XtoMdlSwitchKeep(Convert::ToBoolean(regkey->GetValue("ext_xtomdl_keep", false)));		
		this->exterior_advanced.set_XtoMdlSwitchNogui(Convert::ToBoolean(regkey->GetValue("ext_xtomdl_nogui", false)));		
		this->exterior_advanced.set_XtoMdlSwitchBatch(Convert::ToBoolean(regkey->GetValue("ext_xtomdl_batch", false)));		
		this->exterior_advanced.set_XtoMdlSwitchNocrash(Convert::ToBoolean(regkey->GetValue("ext_xtomdl_nocrash", false)));		
		this->exterior_advanced.set_XtoMdlSwitchBmp2dds(Convert::ToBoolean(regkey->GetValue("ext_xtomdl_bmp2dds", false)));		
		this->exterior_advanced.set_XtoMdlSwitchXmlsample(Convert::ToBoolean(regkey->GetValue("ext_xtomdl_xmlsample", false)));		
		this->interior_advanced.set_textXtoMDLLog(Convert::ToString(regkey->GetValue("int_xtomdl_log", "")));		
		this->interior_advanced.set_XtoMdlSwitchKeep(Convert::ToBoolean(regkey->GetValue("int_xtomdl_keep", false)));		
		this->interior_advanced.set_XtoMdlSwitchNogui(Convert::ToBoolean(regkey->GetValue("int_xtomdl_nogui", false)));		
		this->interior_advanced.set_XtoMdlSwitchBatch(Convert::ToBoolean(regkey->GetValue("int_xtomdl_batch", false)));		
		this->interior_advanced.set_XtoMdlSwitchNocrash(Convert::ToBoolean(regkey->GetValue("int_xtomdl_nocrash", false)));		
		this->interior_advanced.set_XtoMdlSwitchBmp2dds(Convert::ToBoolean(regkey->GetValue("int_xtomdl_bmp2dds", false)));		
		this->interior_advanced.set_XtoMdlSwitchXmlsample(Convert::ToBoolean(regkey->GetValue("int_xtomdl_xmlsample", false)));		

		this->interior_advanced.set_textFSDSxTweakLog(Convert::ToString(regkey->GetValue("int_fsdsxtweak_log", "")));
		this->interior_advanced.set_textXtoMDLLog(Convert::ToString(regkey->GetValue("int_xtomdl_log", "")));
		this->exterior_advanced.set_textFSDSxTweakLog(Convert::ToString(regkey->GetValue("ext_fsdsxtweak_log", "")));
		this->exterior_advanced.set_textXtoMDLLog(Convert::ToString(regkey->GetValue("ext_xtomdl_log", "")));

		textBox13->Text = (String^)regkey->GetValue("aircraft.cfg_target", String::Empty);
		textBox14->Text = (String^)regkey->GetValue("aircraft.cfg_partial", String::Empty);		

		tval = (int)regkey->GetValue("aircraft.cfg_do", 0);		
		if (tval)
		{
			checkBox1->Checked = true;
			textBox13->Enabled = true;
			button27->Enabled = true;
			button28->Enabled = true;
			textBox14->Enabled = true;			
		}
		else
		{
			checkBox1->Checked = false;
			textBox13->Enabled = false;
			button27->Enabled = false;
			button28->Enabled = false;
			textBox14->Enabled = false;			
			
		}
	
		tval = (int)regkey->GetValue("extimportparts_do", 0);
		if (tval)	
			checkExtImportParts->Checked = true;
		else
			checkExtImportParts->Checked = false;
			
		tval = (int)regkey->GetValue("intimportparts_do", 0);
		if (tval)	
			checkIntImportParts->Checked = true;
		else
			checkIntImportParts->Checked = false;

		tval = (int)regkey->GetValue("extimportmat_do", 0);
		if (tval)	
			checkExtImportMat->Checked = true;
		else
			checkExtImportMat->Checked = false;

		tval = (int)regkey->GetValue("intimportmat_do", 0);
		if (tval)	
			checkIntImportMat->Checked = true;
		else
			checkIntImportMat->Checked = false;

		tval = (int)regkey->GetValue("compat352", 0);
		if (tval)	
			this->check352Compat->Checked = true;
		else
			this->check352Compat->Checked = false;

		regkey->Close();
	 }

	private: int check_ext_model_exists()
	{
		String^ tempfile = System::IO::Path::GetDirectoryName(mysettings.get_textFsds());
		tempfile = System::String::Concat(tempfile, "\\_temp.x");
		if (System::IO::File::Exists(tempfile))
			return 1;
		else
			return 0;
	}
	
	private: int check_int_model_exists()
	{
		String^ tempfile = System::IO::Path::GetDirectoryName(mysettings.get_textFsds());
		tempfile = System::String::Concat(tempfile, "\\_temp_interior.x");
		if (System::IO::File::Exists(tempfile))
			return 1;
		else
			return 0;
	}

	private: void write_config(String^ filename)
	{
		//alert(filename);
		System::IO::StreamWriter^ myStream = gcnew System::IO::StreamWriter( filename );
		myStream->WriteLine(mysettings.get_textXtoMdl());
		myStream->WriteLine(mysettings.get_textFsdsxtweak());
		myStream->WriteLine(mysettings.get_textFsds());
		myStream->WriteLine(textBox2->Text);
		myStream->WriteLine(textBox3->Text);
		myStream->WriteLine(textBox4->Text);
		myStream->WriteLine(textBox7->Text);
		myStream->WriteLine(textBox6->Text);
		myStream->WriteLine(textBox5->Text);
		myStream->WriteLine(mysettings.get_textTexted());		
		myStream->WriteLine(mysettings.get_textFsdsxedit());
		if (!String::IsNullOrEmpty(mysettings.get_textCleanup()))
		{
			myStream->WriteLine(mysettings.get_textCleanup());
		}
		else
			myStream->WriteLine(":NOSETTING");
		
		if (mysettings.get_checkCleanBackups())
			myStream->WriteLine("1");
		else
			myStream->WriteLine("0");

		if (!String::IsNullOrEmpty(textBox14->Text))
		{
			myStream->WriteLine(textBox14->Text);
		}
		else
			myStream->WriteLine(":NOSETTING");
		
		if (!String::IsNullOrEmpty(textBox13->Text))
		{
			myStream->WriteLine(textBox13->Text);
		}
		else
			myStream->WriteLine(":NOSETTING");
		
		if (this->checkBox1->Checked)
			myStream->WriteLine("1");
		else
			myStream->WriteLine("0");

		if (this->checkExtImportMat->Checked)
			myStream->WriteLine("1");
		else
			myStream->WriteLine("0");
		
		if (this->checkExtImportParts->Checked)
			myStream->WriteLine("1");
		else
			myStream->WriteLine("0");

		if (this->checkIntImportMat->Checked)
			myStream->WriteLine("1");
		else
			myStream->WriteLine("0");
		
		if (this->checkIntImportParts->Checked)
			myStream->WriteLine("1");
		else
			myStream->WriteLine("0");

		if (String::IsNullOrEmpty(mysettings.get_textModeldefedit()))
			myStream->WriteLine(":NOSETTING");
		else
			myStream->WriteLine(mysettings.get_textModeldefedit());

		if (String::IsNullOrEmpty(mysettings.get_textDrawcallmonitor()))
			myStream->WriteLine(":NOSETTING");
		else
			myStream->WriteLine(mysettings.get_textDrawcallmonitor());

		if (String::IsNullOrEmpty(this->exterior_advanced.PreBatch()))
			myStream->WriteLine(":NOSETTING");
		else
			myStream->WriteLine(this->exterior_advanced.PreBatch());

		if (String::IsNullOrEmpty(this->exterior_advanced.MidBatch()))
			myStream->WriteLine(":NOSETTING");
		else
			myStream->WriteLine(this->exterior_advanced.MidBatch());

		if (String::IsNullOrEmpty(this->exterior_advanced.PostBatch()))
			myStream->WriteLine(":NOSETTING");
		else
			myStream->WriteLine(this->exterior_advanced.PostBatch());

		if (String::IsNullOrEmpty(this->interior_advanced.PreBatch()))
			myStream->WriteLine(":NOSETTING");
		else
			myStream->WriteLine(this->interior_advanced.PreBatch());
		
		if (String::IsNullOrEmpty(this->interior_advanced.MidBatch()))
			myStream->WriteLine(":NOSETTING");
		else
			myStream->WriteLine(this->interior_advanced.MidBatch());

		if (String::IsNullOrEmpty(this->interior_advanced.PostBatch()))
			myStream->WriteLine(":NOSETTING");
		else
			myStream->WriteLine(this->interior_advanced.PostBatch());

		if (this->exterior_advanced.AutoAudit())
			myStream->WriteLine("1");
		else
			myStream->WriteLine("0");

		if (this->exterior_advanced.AutoDrawCallMonitor())
			myStream->WriteLine("1");
		else
			myStream->WriteLine("0");

		if (this->interior_advanced.AutoAudit())
			myStream->WriteLine("1");
		else
			myStream->WriteLine("0");

		if (this->interior_advanced.AutoDrawCallMonitor())
			myStream->WriteLine("1");
		else
			myStream->WriteLine("0");

		if (String::IsNullOrEmpty(this->exterior_advanced.get_textFSDSxTweakLog()))
			myStream->WriteLine(":NOSETTING");
		else
			myStream->WriteLine(this->exterior_advanced.get_textFSDSxTweakLog());
		
		if (String::IsNullOrEmpty(this->exterior_advanced.get_textXtoMDLLog()))
			myStream->WriteLine(":NOSETTING");
		else
			myStream->WriteLine(this->exterior_advanced.get_textXtoMDLLog());

		if (String::IsNullOrEmpty(this->interior_advanced.get_textFSDSxTweakLog()))
			myStream->WriteLine(":NOSETTING");
		else
			myStream->WriteLine(this->interior_advanced.get_textFSDSxTweakLog());
		
		if (String::IsNullOrEmpty(this->interior_advanced.get_textXtoMDLLog()))
			myStream->WriteLine(":NOSETTING");
		else
			myStream->WriteLine(this->interior_advanced.get_textXtoMDLLog());

		if (this->exterior_advanced.get_XtoMdlSwitchKeep())
			myStream->WriteLine("1");
		else
			myStream->WriteLine("0");

		if (this->exterior_advanced.get_XtoMdlSwitchNogui())
			myStream->WriteLine("1");
		else
			myStream->WriteLine("0");

		if (this->exterior_advanced.get_XtoMdlSwitchBatch())
			myStream->WriteLine("1");
		else
			myStream->WriteLine("0");

		if (this->exterior_advanced.get_XtoMdlSwitchNocrash())
			myStream->WriteLine("1");
		else
			myStream->WriteLine("0");

		if (this->exterior_advanced.get_XtoMdlSwitchBmp2dds())
			myStream->WriteLine("1");
		else
			myStream->WriteLine("0");

		if (this->exterior_advanced.get_XtoMdlSwitchXmlsample())
			myStream->WriteLine("1");
		else
			myStream->WriteLine("0");

		if (this->interior_advanced.get_XtoMdlSwitchKeep())
			myStream->WriteLine("1");
		else
			myStream->WriteLine("0");

		if (this->interior_advanced.get_XtoMdlSwitchNogui())
			myStream->WriteLine("1");
		else
			myStream->WriteLine("0");

		if (this->interior_advanced.get_XtoMdlSwitchBatch())
			myStream->WriteLine("1");
		else
			myStream->WriteLine("0");

		if (this->interior_advanced.get_XtoMdlSwitchNocrash())
			myStream->WriteLine("1");
		else
			myStream->WriteLine("0");

		if (this->interior_advanced.get_XtoMdlSwitchBmp2dds())
			myStream->WriteLine("1");
		else
			myStream->WriteLine("0");

		if (this->interior_advanced.get_XtoMdlSwitchXmlsample())
			myStream->WriteLine("1");
		else
			myStream->WriteLine("0");

		if (this->check352Compat->Checked == true)
			myStream->WriteLine("1");
		else
			myStream->WriteLine("0");

		myStream->Close();		
	}
	
	private: int checkall_ext()
	{		
		if (String::IsNullOrEmpty(mysettings.get_textXtoMdl())) return 0;
		if (String::IsNullOrEmpty(mysettings.get_textFsdsxtweak())) return 0;
		if (String::IsNullOrEmpty(mysettings.get_textFsds())) return 0;
		if (String::IsNullOrEmpty(mysettings.get_textTexted())) return 0;

		if (String::IsNullOrEmpty(textBox2->Text)) return 0;
		if (String::IsNullOrEmpty(textBox3->Text)) return 0;
		if (String::IsNullOrEmpty(textBox4->Text)) return 0;
			
		return 1;
	}
	private: int checkall_int()
	{		
		if (String::IsNullOrEmpty(mysettings.get_textXtoMdl())) return 0;
		if (String::IsNullOrEmpty(mysettings.get_textFsdsxtweak())) return 0;
		if (String::IsNullOrEmpty(mysettings.get_textFsds())) return 0;
		if (String::IsNullOrEmpty(mysettings.get_textTexted())) return 0;
		
		if (String::IsNullOrEmpty(textBox5->Text)) return 0;
		if (String::IsNullOrEmpty(textBox6->Text)) return 0;
		if (String::IsNullOrEmpty(textBox7->Text)) return 0;

		return 1;
	}

	private: void read_config(String^ filename)
	{
		if (!System::IO::File::Exists(filename))
			return;

		System::IO::StreamReader^ myStream = gcnew System::IO::StreamReader( filename );		
		mysettings.set_textXtoMdl(myStream->ReadLine());
		mysettings.set_textFsdsxtweak(myStream->ReadLine());
		mysettings.set_textFsds(myStream->ReadLine());
		textBox2->Text = myStream->ReadLine();
		textBox3->Text = myStream->ReadLine();
		textBox4->Text = myStream->ReadLine();
		textBox7->Text = myStream->ReadLine();
		textBox6->Text = myStream->ReadLine();
		textBox5->Text = myStream->ReadLine();
		mysettings.set_textTexted(myStream->ReadLine());
		mysettings.set_textFsdsxedit(myStream->ReadLine());
		
		mysettings.set_textCleanup(myStream->ReadLine());
		String^ s = myStream->ReadLine();
		
		textBox14->Text = myStream->ReadLine();
		
		textBox13->Text = myStream->ReadLine();
		String^ use = myStream->ReadLine();

		if (mysettings.get_textCleanup() == ":NOSETTING")
			mysettings.set_textCleanup("");		
		if (s == "1")
		{
			mysettings.set_checkCleanBackups(true);
			mysettings.set_textCleanupEnabled(true);
			mysettings.set_button25Enabled(true);
		}
		else
		{
			mysettings.set_checkCleanBackups(false);
			mysettings.set_textCleanupEnabled(false);
			mysettings.set_button25Enabled(false);
		}
		
		if (textBox14->Text == ":NOSETTING")
			textBox14->Text = "";		
		
		if (textBox13->Text == ":NOSETTING")
			textBox13->Text = "";		
		if (use == "1")
		{
			checkBox1->Checked = true;
			textBox13->Enabled = true;
			button27->Enabled = true;
			button28->Enabled = true;
			textBox14->Enabled = true;
		}
		else
		{
			checkBox1->Checked = false;
			textBox13->Enabled = false;
			button27->Enabled = false;
			button28->Enabled = false;
			textBox14->Enabled = false;
		}

		s = myStream->ReadLine();
		if (s == "1")
			this->checkExtImportMat->Checked = true;
		else
			this->checkExtImportMat->Checked = false;

		s = myStream->ReadLine();
		if (s == "1")
			this->checkExtImportParts->Checked = true;
		else
			this->checkExtImportParts->Checked = false;

		s = myStream->ReadLine();
		if (s == "1")
			this->checkIntImportMat->Checked = true;
		else
			this->checkIntImportMat->Checked = false;

		s = myStream->ReadLine();
		if (s == "1")
			this->checkIntImportParts->Checked = true;
		else
			this->checkIntImportParts->Checked = false;

		mysettings.set_textModeldefedit("");
		mysettings.set_textDrawcallmonitor("");
		this->exterior_advanced.SetPreBatch("");
		this->exterior_advanced.SetPostBatch("");
		this->interior_advanced.SetPreBatch("");
		this->interior_advanced.SetPostBatch("");		
		
		String^ line;
		line = myStream->ReadLine();
		if (String::IsNullOrEmpty(line))
		{
			myStream->Close();		
			return;
		}
		if (line != ":NOSETTING")
			mysettings.set_textModeldefedit(line);

		line = myStream->ReadLine();
		if (String::IsNullOrEmpty(line))
		{
			myStream->Close();		
			return;
		}
		if (line != ":NOSETTING")
			mysettings.set_textDrawcallmonitor(line);

		line = myStream->ReadLine();
		if (String::IsNullOrEmpty(line))
		{
			myStream->Close();		
			return;
		}
		if (line != ":NOSETTING")
			this->exterior_advanced.SetPreBatch(line);

		line = myStream->ReadLine();
		if (String::IsNullOrEmpty(line))
		{
			myStream->Close();		
			return;
		}
		if (line != ":NOSETTING")
			this->exterior_advanced.SetMidBatch(line);

		line = myStream->ReadLine();
		if (String::IsNullOrEmpty(line))
		{
			myStream->Close();		
			return;
		}
		if (line != ":NOSETTING")
			this->exterior_advanced.SetPostBatch(line);

		line = myStream->ReadLine();
		if (String::IsNullOrEmpty(line))
		{
			myStream->Close();		
			return;
		}
		if (line != ":NOSETTING")
			this->interior_advanced.SetPreBatch(line);
		
		line = myStream->ReadLine();
		if (String::IsNullOrEmpty(line))
		{
			myStream->Close();		
			return;
		}
		if (line != ":NOSETTING")
			this->interior_advanced.SetMidBatch(line);

		line = myStream->ReadLine();
		if (String::IsNullOrEmpty(line))
		{
			myStream->Close();		
			return;
		}
		if (line != ":NOSETTING")
			this->interior_advanced.SetPostBatch(line);

		this->exterior_advanced.SetAutoAudit(false);
		s = myStream->ReadLine();
		if (String::IsNullOrEmpty(line))
		{
			myStream->Close();		
			return;
		}
		if (s == "1")
			this->exterior_advanced.SetAutoAudit(true);
		
		this->exterior_advanced.SetAutoDrawCallMonitor(false);
		s = myStream->ReadLine();
		if (String::IsNullOrEmpty(line))
		{
			myStream->Close();		
			return;
		}
		if (s == "1")
			this->exterior_advanced.SetAutoDrawCallMonitor(true);

		this->interior_advanced.SetAutoAudit(false);
		s = myStream->ReadLine();
		if (String::IsNullOrEmpty(line))
		{
			myStream->Close();		
			return;
		}
		if (s == "1")
			this->interior_advanced.SetAutoAudit(true);
		
		this->interior_advanced.SetAutoDrawCallMonitor(false);
		s = myStream->ReadLine();
		if (String::IsNullOrEmpty(line))
		{
			myStream->Close();		
			return;
		}
		if (s == "1")
			this->interior_advanced.SetAutoDrawCallMonitor(true);

		line = myStream->ReadLine();
		if (String::IsNullOrEmpty(line))
		{
			myStream->Close();		
			return;
		}
		if (line != ":NOSETTING")
			this->exterior_advanced.set_textFSDSxTweakLog(line);

		line = myStream->ReadLine();
		if (String::IsNullOrEmpty(line))
		{
			myStream->Close();		
			return;
		}
		if (line != ":NOSETTING")
			this->exterior_advanced.set_textXtoMDLLog(line);

		line = myStream->ReadLine();
		if (String::IsNullOrEmpty(line))
		{
			myStream->Close();		
			return;
		}
		if (line != ":NOSETTING")
			this->interior_advanced.set_textFSDSxTweakLog(line);

		line = myStream->ReadLine();
		if (String::IsNullOrEmpty(line))
		{
			myStream->Close();		
			return;
		}
		if (line != ":NOSETTING")
			this->interior_advanced.set_textXtoMDLLog(line);

		this->exterior_advanced.set_XtoMdlSwitchKeep(false);
		s = myStream->ReadLine();
		if (String::IsNullOrEmpty(line))
		{
			myStream->Close();		
			return;
		}
		if (s == "1")
			this->exterior_advanced.set_XtoMdlSwitchKeep(true);

		this->exterior_advanced.set_XtoMdlSwitchNogui(false);
		s = myStream->ReadLine();
		if (String::IsNullOrEmpty(line))
		{
			myStream->Close();		
			return;
		}
		if (s == "1")
			this->exterior_advanced.set_XtoMdlSwitchNogui(true);

		this->exterior_advanced.set_XtoMdlSwitchBatch(false);
		s = myStream->ReadLine();
		if (String::IsNullOrEmpty(line))
		{
			myStream->Close();		
			return;
		}
		if (s == "1")
			this->exterior_advanced.set_XtoMdlSwitchBatch(true);

		this->exterior_advanced.set_XtoMdlSwitchNocrash(false);
		s = myStream->ReadLine();
		if (String::IsNullOrEmpty(line))
		{
			myStream->Close();		
			return;
		}
		if (s == "1")
			this->exterior_advanced.set_XtoMdlSwitchNocrash(true);

		this->exterior_advanced.set_XtoMdlSwitchBmp2dds(false);
		s = myStream->ReadLine();
		if (String::IsNullOrEmpty(line))
		{
			myStream->Close();		
			return;
		}
		if (s == "1")
			this->exterior_advanced.set_XtoMdlSwitchBmp2dds(true);

		this->exterior_advanced.set_XtoMdlSwitchXmlsample(false);
		s = myStream->ReadLine();
		if (String::IsNullOrEmpty(line))
		{
			myStream->Close();		
			return;
		}
		if (s == "1")
			this->exterior_advanced.set_XtoMdlSwitchXmlsample(true);


		this->interior_advanced.set_XtoMdlSwitchKeep(false);
		s = myStream->ReadLine();
		if (String::IsNullOrEmpty(line))
		{
			myStream->Close();		
			return;
		}
		if (s == "1")
			this->interior_advanced.set_XtoMdlSwitchKeep(true);

		this->interior_advanced.set_XtoMdlSwitchNogui(false);
		s = myStream->ReadLine();
		if (String::IsNullOrEmpty(line))
		{
			myStream->Close();		
			return;
		}
		if (s == "1")
			this->interior_advanced.set_XtoMdlSwitchNogui(true);

		this->interior_advanced.set_XtoMdlSwitchBatch(false);
		s = myStream->ReadLine();
		if (String::IsNullOrEmpty(line))
		{
			myStream->Close();		
			return;
		}
		if (s == "1")
			this->interior_advanced.set_XtoMdlSwitchBatch(true);

		this->interior_advanced.set_XtoMdlSwitchNocrash(false);
		s = myStream->ReadLine();
		if (String::IsNullOrEmpty(line))
		{
			myStream->Close();		
			return;
		}
		if (s == "1")
			this->interior_advanced.set_XtoMdlSwitchNocrash(true);

		this->interior_advanced.set_XtoMdlSwitchBmp2dds(false);
		s = myStream->ReadLine();
		if (String::IsNullOrEmpty(line))
		{
			myStream->Close();		
			return;
		}
		if (s == "1")
			this->interior_advanced.set_XtoMdlSwitchBmp2dds(true);

		this->interior_advanced.set_XtoMdlSwitchXmlsample(false);
		s = myStream->ReadLine();
		if (String::IsNullOrEmpty(line))
		{
			myStream->Close();		
			return;
		}
		if (s == "1")
			this->interior_advanced.set_XtoMdlSwitchXmlsample(true);

		this->check352Compat->Checked = false;
		s = myStream->ReadLine();
		if (String::IsNullOrEmpty(line))
		{
			myStream->Close();		
			return;
		}
		if (s == "1")
			this->check352Compat->Checked = true;

		myStream->Close();		
	}
	
	private: int build_exterior(char* mod_cfg, int _verbose)
	{
		if (!checkall_ext())
		{			
			MessageBox::Show("Some of the required fields are blank - please complete all the fields and try again.", "Failed to build Exterior model", MessageBoxButtons::OK, MessageBoxIcon::Error);
			return 0;
		}
		if (!check_ext_model_exists())
		{
			MessageBox::Show("No temporary exterior FSDS build found - did you forget to uncheck the \"delete temp files\" option in FSDS?", "Failed to build Exterior model", MessageBoxButtons::OK, MessageBoxIcon::Error);
			return 0;
		}

		//execute the pre build step
		if (!String::IsNullOrEmpty(this->exterior_advanced.PreBatch()))
		{
			if (!System::IO::File::Exists(this->exterior_advanced.PreBatch()))
			{
				MessageBox::Show("Could not open the Exterior model Pre-build step batch file. Skipping pre-build step", "Failed to run pre-build step", MessageBoxButtons::OK, MessageBoxIcon::Error);
			}
			else
			{
				System::Diagnostics::Process^ proc = gcnew System::Diagnostics::Process;		
				proc->StartInfo->FileName = this->exterior_advanced.PreBatch();
				proc->Start();
				proc->WaitForExit();
			}
		}

		String^ fsdspath = System::IO::Path::GetDirectoryName(mysettings.get_textFsds());
		String^ batchfile = String::Concat(fsdspath, "\\build_exterior.bat");		

		System::IO::StreamWriter^ myStream = gcnew System::IO::StreamWriter(batchfile);
		myStream->Write("rem This builds the exterior model");				
		myStream->WriteLine();
		myStream->WriteLine();
		
		//fsdsxtweak ss_exterior.cfg _temp.x _exterior.x		
		myStream->Write("\"");
		myStream->Write(mysettings.get_textFsdsxtweak());
		myStream->Write("\" ");
		
		myStream->Write("\"");
		myStream->Write(textBox3->Text);
		myStream->Write("\" ");
		
		myStream->Write("\"");
		myStream->Write(fsdspath);
		myStream->Write("\\_temp.x\" ");		
		
		myStream->Write("\"");
		myStream->Write(fsdspath);
		myStream->Write("\\_exterior.x\" ");		

		if (mod_cfg)
		{
			myStream->Write("\"");
			myStream->Write(c_to_string(mod_cfg));
			myStream->Write("\"");
		}

		if (!String::IsNullOrEmpty(this->exterior_advanced.get_textFSDSxTweakLog()))
		{
			myStream->Write(" >\"");
			myStream->Write(this->exterior_advanced.get_textFSDSxTweakLog());
			myStream->Write("\"");
		}

		myStream->WriteLine();
		myStream->WriteLine();

		//execute the mid step				
		if (!String::IsNullOrEmpty(this->exterior_advanced.MidBatch()))
		{
			if (!System::IO::File::Exists(this->exterior_advanced.MidBatch()))
			{
				MessageBox::Show("Could not open the Exterior model mid-build step batch file. Skipping mid-build step", "Failed to run mid-build step", MessageBoxButtons::OK, MessageBoxIcon::Error);
			}
			else
			{
				myStream->WriteLine(String::Format("call {0}", this->exterior_advanced.MidBatch()));	
			}
		}

		//copy _temp.xanim _exterior.xanim
		myStream->Write("copy /y \"");
		myStream->Write(fsdspath);
		myStream->Write("\\_temp.xanim\" \"");				
		myStream->Write(fsdspath);
		myStream->Write("\\_exterior.xanim\" ");		
		myStream->WriteLine();
		myStream->WriteLine();

		//xtomdl.exe /xanim /dict:f:\fsds_V3.5\my_modeldef.xml _exterior.x
		myStream->Write("\"");
		myStream->Write(mysettings.get_textXtoMdl());
		myStream->Write("\" ");

		//write the optional switches
		if (this->exterior_advanced.get_XtoMdlSwitchKeep())
			myStream->Write("/KEEP ");

		if (this->exterior_advanced.get_XtoMdlSwitchNogui())
			myStream->Write("/NOGUI ");
		
		if (this->exterior_advanced.get_XtoMdlSwitchBatch())
			myStream->Write("/BATCH ");

		if (this->exterior_advanced.get_XtoMdlSwitchNocrash())
			myStream->Write("/NOCRASH ");

		if (this->exterior_advanced.get_XtoMdlSwitchBmp2dds())
			myStream->Write("/BMP2DDS ");

		if (this->exterior_advanced.get_XtoMdlSwitchXmlsample())
			myStream->Write("/XMLSAMPLE ");

		myStream->Write("/xanim /dict:\"");
		myStream->Write(textBox2->Text);
		myStream->Write("\" ");

		myStream->Write("\"");
		myStream->Write(fsdspath);
		myStream->Write("\\_exterior.x\" ");	

		if (!String::IsNullOrEmpty(this->exterior_advanced.get_textXtoMDLLog()))
		{
			myStream->Write(" >\"");
			myStream->Write(this->exterior_advanced.get_textXtoMDLLog());
			myStream->Write("\"");
		}

		myStream->WriteLine();
		myStream->WriteLine();

		//copy /y _exterior.mdl "d:\fsx\simobjects\airplanes\starshipdev\model\starship 2000a.mdl"
		myStream->Write("copy /y \"");
		myStream->Write(fsdspath);
		myStream->Write("\\_exterior.mdl\" ");	
		myStream->Write("\"");
		myStream->Write(textBox4->Text);
		myStream->Write("\" ");

		myStream->WriteLine();					
		myStream->WriteLine();					

		if (_verbose)
		{
			myStream->WriteLine("pause");					
			myStream->WriteLine();
		}

		myStream->Close();		

		//execute the batch file
		System::Diagnostics::Process^ myproc = gcnew System::Diagnostics::Process;		
		myproc->StartInfo->FileName = batchfile;
		myproc->Start();
		myproc->WaitForExit();

		//execute the post build step
		if (!String::IsNullOrEmpty(this->exterior_advanced.PostBatch()))
		{
			if (!System::IO::File::Exists(this->exterior_advanced.PostBatch()))
			{
				MessageBox::Show("Could not open the Exterior model Post-build step batch file. Skipping post-build step", "Failed to run post-build step", MessageBoxButtons::OK, MessageBoxIcon::Error);
			}
			else
			{
				System::Diagnostics::Process^ proc = gcnew System::Diagnostics::Process;		
				proc->StartInfo->FileName = this->exterior_advanced.PostBatch();
				proc->Start();
				proc->WaitForExit();
			}
		}
		return 1;
	}

	private: int build_interior(char* mod_cfg, int _verbose)
	{
		if (!checkall_int())
		{
			MessageBox::Show("Some of the required fields are blank - please complete all the fields and try again.", "Failed to build Interior model", MessageBoxButtons::OK, MessageBoxIcon::Error);
			return 0;
		}

		if (!check_int_model_exists())
		{
			MessageBox::Show("No temporary interior FSDS build found - did you forget to uncheck the \"delete temp files\" option in FSDS?", "Failed to build Interior model", MessageBoxButtons::OK, MessageBoxIcon::Error);
			return 0;
		}

		//execute the pre build step
		if (!String::IsNullOrEmpty(this->interior_advanced.PreBatch()))
		{
			if (!System::IO::File::Exists(this->interior_advanced.PreBatch()))
			{
				MessageBox::Show("Could not open the Interior model Pre-build step batch file. Skipping pre-build step", "Failed to run pre-build step", MessageBoxButtons::OK, MessageBoxIcon::Error);
			}
			else
			{
				System::Diagnostics::Process^ proc = gcnew System::Diagnostics::Process;		
				proc->StartInfo->FileName = this->interior_advanced.PreBatch();
				proc->Start();
				proc->WaitForExit();
			}
		}

		String^ fsdspath = System::IO::Path::GetDirectoryName(mysettings.get_textFsds());		

		String^ batchfile = String::Concat(fsdspath, "\\build_interior.bat");
		
		System::IO::StreamWriter^ myStream = gcnew System::IO::StreamWriter(batchfile);
		myStream->Write("rem This builds the interior model");				
		myStream->WriteLine();
		myStream->WriteLine();
		
		//fsdsxtweak ss_exterior.cfg _temp.x _exterior.x		
		myStream->Write("\"");
		myStream->Write(mysettings.get_textFsdsxtweak());
		myStream->Write("\" ");
		
		myStream->Write("\"");
		myStream->Write(textBox6->Text);
		myStream->Write("\" ");
		
		myStream->Write("\"");
		myStream->Write(fsdspath);
		myStream->Write("\\_temp_interior.x\" ");		
		
		myStream->Write("\"");
		myStream->Write(fsdspath);
		myStream->Write("\\_interior.x\"");	

		if (mod_cfg)
		{
			myStream->Write(" \"");
			myStream->Write(c_to_string(mod_cfg));
			myStream->Write("\"");
		}

		if (!String::IsNullOrEmpty(this->interior_advanced.get_textFSDSxTweakLog()))
		{
			myStream->Write(" >\"");
			myStream->Write(this->interior_advanced.get_textFSDSxTweakLog());
			myStream->Write("\"");
		}

		myStream->WriteLine();
		myStream->WriteLine();

		//execute the mid step				
		if (!String::IsNullOrEmpty(this->interior_advanced.MidBatch()))
		{
			if (!System::IO::File::Exists(this->interior_advanced.MidBatch()))
			{
				MessageBox::Show("Could not open the Interior model mid-build step batch file. Skipping mid-build step", "Failed to run mid-build step", MessageBoxButtons::OK, MessageBoxIcon::Error);
			}
			else
			{
				myStream->WriteLine(String::Format("call {0}", this->interior_advanced.MidBatch()));	
			}
		}

		//copy _temp.xanim _exterior.xanim
		myStream->Write("copy /y \"");
		myStream->Write(fsdspath);
		myStream->Write("\\_temp_interior.xanim\" \"");				
		myStream->Write(fsdspath);
		myStream->Write("\\_interior.xanim\"");		
		myStream->WriteLine();
		myStream->WriteLine();

		//xtomdl.exe /xanim /dict:f:\fsds_V3.5\my_modeldef.xml _exterior.x
		myStream->Write("\"");
		myStream->Write(mysettings.get_textXtoMdl());
		myStream->Write("\" ");

		//write the optional switches
		if (this->interior_advanced.get_XtoMdlSwitchKeep())
			myStream->Write("/KEEP ");

		if (this->interior_advanced.get_XtoMdlSwitchNogui())
			myStream->Write("/NOGUI ");
		
		if (this->interior_advanced.get_XtoMdlSwitchBatch())
			myStream->Write("/BATCH ");

		if (this->interior_advanced.get_XtoMdlSwitchNocrash())
			myStream->Write("/NOCRASH ");

		if (this->interior_advanced.get_XtoMdlSwitchBmp2dds())
			myStream->Write("/BMP2DDS ");

		if (this->interior_advanced.get_XtoMdlSwitchXmlsample())
			myStream->Write("/XMLSAMPLE ");

		myStream->Write("/xanim /dict:\"");		
		myStream->Write(textBox7->Text);
		myStream->Write("\" ");

		myStream->Write("\"");
		myStream->Write(fsdspath);
		myStream->Write("\\_interior.x\"");		
		
		if (!String::IsNullOrEmpty(this->interior_advanced.get_textXtoMDLLog()))
		{			
			myStream->Write(" >\"");
			myStream->Write(this->interior_advanced.get_textXtoMDLLog());
			myStream->Write("\"");
		}
		myStream->WriteLine();
		myStream->WriteLine();

		//copy /y _exterior.mdl "d:\fsx\simobjects\airplanes\starshipdev\model\starship 2000a.mdl"
		myStream->Write("copy /y \"");
		myStream->Write(fsdspath);
		myStream->Write("\\_interior.mdl\" ");	
		myStream->Write("\"");
		myStream->Write(textBox5->Text);
		myStream->Write("\" ");
		myStream->WriteLine();
		myStream->WriteLine();
		if (_verbose)
		{
			myStream->Write("pause");
			myStream->WriteLine();
		}

		myStream->Close();		

		//execute the batch file
		System::Diagnostics::Process^ myproc = gcnew System::Diagnostics::Process;		
		myproc->StartInfo->FileName = batchfile;
		myproc->Start();
		myproc->WaitForExit();

		//execute the post build step
		if (!String::IsNullOrEmpty(this->interior_advanced.PostBatch()))
		{
			if (!System::IO::File::Exists(this->interior_advanced.PostBatch()))
			{
				MessageBox::Show("Could not open the Interior model Post-build step batch file. Skipping post-build step", "Failed to run post-build step", MessageBoxButtons::OK, MessageBoxIcon::Error);
			}
			else
			{
				System::Diagnostics::Process^ proc = gcnew System::Diagnostics::Process;		
				proc->StartInfo->FileName = this->interior_advanced.PostBatch();
				proc->Start();
				proc->WaitForExit();
			}
		}

		return 1;
	}

	private: void audit_exterior()
	{
		if (String::IsNullOrEmpty(mysettings.get_textTexted()))
		{
			MessageBox::Show("You have not defined a text editor to use!", "Failed to audit file", MessageBoxButtons::OK, MessageBoxIcon::Error);
			return;
		}

		if (!checkall_ext())
		{			
			MessageBox::Show("Some of the fields are blank - please complete all the fields and try again.", "Failed to build Exterior model", MessageBoxButtons::OK, MessageBoxIcon::Error);
			return;
		}
		if (!check_ext_model_exists())
		{
			MessageBox::Show("No temporary exterior FSDS build found - did you forget to uncheck the \"delete temp files\" option in FSDS?", "Failed to build Exterior model", MessageBoxButtons::OK, MessageBoxIcon::Error);
			return;
		}

		String^ fsdspath = System::IO::Path::GetDirectoryName(mysettings.get_textFsds());
		String^ batchfile = String::Concat(fsdspath, "\\audit_exterior.bat");		

		System::IO::StreamWriter^ myStream = gcnew System::IO::StreamWriter(batchfile);
		myStream->Write("rem This audits the exterior model");				
		myStream->WriteLine();
		
		//fsdsxtweak ss_exterior.cfg _temp.x _exterior.x		
		myStream->Write("\"");
		myStream->Write(mysettings.get_textFsdsxtweak());
		myStream->Write("\" ");
		
		myStream->Write("\"");
		myStream->Write(textBox3->Text);
		myStream->Write("\" ");
		
		myStream->Write("\"");
		myStream->Write(fsdspath);
		myStream->Write("\\_temp.x\" ");		
		
		myStream->Write("\"");
		myStream->Write(fsdspath);
		myStream->Write("\\_exterior.x\" ");		
		myStream->WriteLine();

		//fsdsxtweak /audit _exterior.x exterior_audit.txt
		myStream->Write("\"");
		myStream->Write(mysettings.get_textFsdsxtweak());
		myStream->Write("\" /audit ");
		
		myStream->Write("\"");
		myStream->Write(fsdspath);
		myStream->Write("\\_exterior.x\" ");		

		myStream->Write("\"");
		myStream->Write(fsdspath);
		myStream->Write("\\exterior_audit.txt\"");		
		myStream->WriteLine();

		//notepad exterior_audit.txt
		myStream->Write("\"");
		myStream->Write(mysettings.get_textTexted());
		myStream->Write("\" ");		
		
		myStream->Write("\"");
		myStream->Write(fsdspath);
		myStream->Write("\\exterior_audit.txt\"");		
		myStream->WriteLine();

		myStream->Close();		

		//execute the batch file
		System::Diagnostics::Process::Start(batchfile);
	}

 	private: void audit_interior()
	{
		if (String::IsNullOrEmpty(mysettings.get_textTexted()))
		{
			MessageBox::Show("You have not defined a text editor to use!", "Failed to audit file", MessageBoxButtons::OK, MessageBoxIcon::Error);
			return;
		}

		if (!checkall_ext())
		{			
			MessageBox::Show("Some of the fields are blank - please complete all the fields and try again.", "Failed to build Exterior model", MessageBoxButtons::OK, MessageBoxIcon::Error);
			return;
		}
		if (!check_ext_model_exists())
		{
			MessageBox::Show("No temporary exterior FSDS build found - did you forget to uncheck the \"delete temp files\" option in FSDS?", "Failed to build Exterior model", MessageBoxButtons::OK, MessageBoxIcon::Error);
			return;
		}

		String^ fsdspath = System::IO::Path::GetDirectoryName(mysettings.get_textFsds());
		String^ batchfile = String::Concat(fsdspath, "\\audit_interior.bat");		

		System::IO::StreamWriter^ myStream = gcnew System::IO::StreamWriter(batchfile);
		myStream->Write("rem This audits the interior model");				
		myStream->WriteLine();
		
		//fsdsxtweak ss_interior.cfg _temp.x _interior.x		
		myStream->Write("\"");
		myStream->Write(mysettings.get_textFsdsxtweak());
		myStream->Write("\" ");
		
		myStream->Write("\"");
		myStream->Write(textBox6->Text);
		myStream->Write("\" ");
		
		myStream->Write("\"");
		myStream->Write(fsdspath);
		myStream->Write("\\_temp_interior.x\" ");		
		
		myStream->Write("\"");
		myStream->Write(fsdspath);
		myStream->Write("\\_interior.x\" ");		
		myStream->WriteLine();

		//fsdsxtweak /audit _interior.x interior_audit.txt
		myStream->Write("\"");
		myStream->Write(mysettings.get_textFsdsxtweak());
		myStream->Write("\" /audit ");
		
		myStream->Write("\"");
		myStream->Write(fsdspath);
		myStream->Write("\\_interior.x\" ");		

		myStream->Write("\"");
		myStream->Write(fsdspath);
		myStream->Write("\\interior_audit.txt\"");		
		myStream->WriteLine();

		//notepad interior_audit.txt
		myStream->Write("\"");
		myStream->Write(mysettings.get_textTexted());
		myStream->Write("\" ");		
		
		myStream->Write("\"");
		myStream->Write(fsdspath);
		myStream->Write("\\interior_audit.txt\"");		
		myStream->WriteLine();

		myStream->Close();		

		//execute the batch file
		System::Diagnostics::Process::Start(batchfile);
	}

	private: void drawcallmonitor(String^ arg)
	{
		if (String::IsNullOrEmpty(mysettings.get_textTexted()))
		{
			MessageBox::Show("You have not set the location of DrawCallMonitor!", "Failed to monitor file", MessageBoxButtons::OK, MessageBoxIcon::Error);
			return;
		}

		if (!File::Exists(this->textBox4->Text))
		{
			MessageBox::Show("No exterior model found - please build it first", "Failed to monitor file", MessageBoxButtons::OK, MessageBoxIcon::Error);
			return;
		}
		
		System::Diagnostics::Process::Start(mysettings.get_textDrawcallmonitor(), arg);

		
	}

	private: int get_version_float(String^ strver)
	{		
		//we get something like "2.71", we return 2.71
		//if we see a letter, we convert it to a number (e.g. a = 1, b = 2, etc)
		int result = 0;
		int l = strver->Length;
		if (l > 5)
			return 1.0;
		int multiplier = Math::Pow(10,6);		
		for(int k = 0; k < l; k++)
		{			
			if (strver[k] == '.')
			{
				continue;
			}
			
			char c = strver[k];
			if ((c >= '0') && (c <= '9'))
			{
				int ci = (int)(c-'0');
				result += ci*multiplier;
				multiplier/=10;
			}

			if ((c >= 'a') && (c <= 'z'))
			{
				int ci = (int)(c-'a'+1);
				result += ci*multiplier;
				multiplier/=10;
			}

			if ((c >= 'A') && (c <= 'Z'))
			{
				int ci = (int)(c-'A'+1);
				result += ci*multiplier;
				multiplier/=10;
			}

		}
		
		return result;
	}


	private: int check_new_ver()
	{
	// Create a request for the URL. 
	System::Windows::Forms::Cursor::Current = System::Windows::Forms::Cursors::WaitCursor;
	WebRequest^ request;
	HttpWebResponse^ response;
	Stream^ dataStream;
	StreamReader^ reader;	
	String^ fsdsxtweak_version;
	String^ fsdsxtweak_plugin_version;
	String^ fsdsxtweak_edit_version;

	try
	{
		request = WebRequest::Create( "http://www.cs.uct.ac.za/~dnunez/fsdsxtweak/versions.txt");
		
		// If required by the server, set the credentials.
		request->Credentials = CredentialCache::DefaultCredentials;

		// Get the response.   
		response = dynamic_cast<HttpWebResponse^>(request->GetResponse());

		// Get the stream containing content returned by the server.
		dataStream = response->GetResponseStream();

		//Open the stream using a StreamReader for easy access.
		reader = gcnew StreamReader( dataStream );

		// Read the content.
		fsdsxtweak_version = reader->ReadLine();						
		fsdsxtweak_plugin_version = reader->ReadLine();						
		fsdsxtweak_edit_version = reader->ReadLine();										
	}
	catch (Exception^ e)
	{
		MessageBox::Show("Could not connect to the update server. Please try again later.", "Update server response", MessageBoxButtons::OK, MessageBoxIcon::Error);
		return 0;		
	}
   	
	if ((System::String::IsNullOrEmpty(fsdsxtweak_version)) || (System::String::IsNullOrEmpty(fsdsxtweak_plugin_version))|| (System::String::IsNullOrEmpty(fsdsxtweak_edit_version)))
	{
		MessageBox::Show("Could not connect to the update server. Please try again later.", "Update server response", MessageBoxButtons::OK, MessageBoxIcon::Error);
		return 0;
	}

   // Cleanup the streams and the response.
   reader->Close();
   dataStream->Close();
   response->Close();

   //spawn a version number from fsdsxtweak
	//fsdsxtweak /version fsds/ver.txt
    String^ fsdspath = System::IO::Path::GetDirectoryName(mysettings.get_textFsds());
	String^ prog;
	String^ arg;
	
	prog = "\"";
	prog = System::String::Concat(prog, mysettings.get_textFsdsxtweak());
	prog = System::String::Concat(prog, "\"");

	arg = "/version \"";
	arg = System::String::Concat(arg, fsdspath);		
	arg = System::String::Concat(arg, "\\fsdsxtweak_ver.txt\"");		
	
	System::Diagnostics::Process::Start(prog, arg);
	
	//now read in the result
	String^ fsdsxtweak_returned;
	String^ fpath = fsdspath;
	fpath = System::String::Concat(fpath, "\\fsdsxtweak_ver.txt");
	int returncode = 1;
	try
	{
		FileStream^ fstream = gcnew FileStream(fpath, System::IO::FileMode::Open);
		reader = gcnew StreamReader(fstream);
		fsdsxtweak_returned = reader->ReadLine();							
		fstream->Close();
		reader->Close();
	}
	catch (Exception^ e)
	{
		MessageBox::Show("Could not get the version of your FSDSxTweak - is it a version before 1.6?", "Update error", MessageBoxButtons::OK, MessageBoxIcon::Error);
		fsdsxtweak_returned = "1.0";
		returncode = 2;
	}

	//fsdsxtweak_version /version fsds/ver.txt    
	fsdspath = System::IO::Path::GetDirectoryName(mysettings.get_textFsds());
	prog = mysettings.get_textFsdsxedit();
	
	arg = "/version:\"";
	arg = System::String::Concat(arg, fsdspath);		
	arg = System::String::Concat(arg, "\\fsdsxtweak_edit_ver.txt\"");		
	
	System::Diagnostics::Process::Start(prog, arg);
	
	//now read in the result
	fpath = fsdspath;
	fpath = System::String::Concat(fpath, "\\fsdsxtweak_edit_ver.txt");
	String^ fsdsxtweak_edit_returned;

	try
	{
		FileStream^ fstream = gcnew FileStream(fpath, System::IO::FileMode::Open);
		reader = gcnew StreamReader(fstream);
		fsdsxtweak_edit_returned = reader->ReadLine();							
		fstream->Close();
		reader->Close();
	}
	catch (Exception^ e)
	{
		MessageBox::Show("Could not get the version of your FSDSxTweak_Edit", "Update error", MessageBoxButtons::OK, MessageBoxIcon::Error);
		fsdsxtweak_edit_returned = "0.0";
		returncode = 2;
	}	

    System::Windows::Forms::Cursor::Current = System::Windows::Forms::Cursors::Default;

	String^ fsdsxtweak_message;
	String^ fsdsxtweak_plugin_message;
	update_window->hide_update_button();

	//Convert the versions to a float so we can do a proper comparison
	//if we see a letter after the last digit, just treat it as if it were a 5 (e.g. 2.71c becomes 2.715)
	int fsdsxtweak_version_float = get_version_float(fsdsxtweak_version);
	int fsdsxtweak_returned_float = get_version_float(fsdsxtweak_returned);
	int fsdsxtweak_plugin_version_float = get_version_float(fsdsxtweak_plugin_version);
	int PLUGIN_VERSION_float = get_version_float(PLUGIN_VERSION);
	int fsdsxtweak_edit_version_float = get_version_float(fsdsxtweak_edit_version);
	int fsdsxtweak_edit_returned_float = get_version_float(fsdsxtweak_edit_returned);

	if (fsdsxtweak_version_float <= fsdsxtweak_returned_float)
	{
		update_window->set_color("Black");
		update_window->add_line("Your version of FSDSxTweak is up to date.");
		update_window->add_line("\n");
	}
	else
	{
		fsdsxtweak_message = "Version ";
		fsdsxtweak_message = System::String::Concat(fsdsxtweak_message, fsdsxtweak_version);
		fsdsxtweak_message = System::String::Concat(fsdsxtweak_message, " of FSDSxTweak is now available. Please check the AVSIM library.");		
		update_window->set_color("Green");
		update_window->add_line(fsdsxtweak_message);		
		update_window->show_update_button();
		update_window->add_line("\n");
	}

	if (fsdsxtweak_plugin_version_float <= PLUGIN_VERSION_float)
	{
		update_window->set_color("Black");
		update_window->add_line("Your version of FSDSxTweak_plugin is up to date.");
		update_window->add_line("\n");
	}
	else
	{
		fsdsxtweak_plugin_message = "Version ";
		fsdsxtweak_plugin_message = System::String::Concat(fsdsxtweak_plugin_message, fsdsxtweak_plugin_version);
		fsdsxtweak_plugin_message = System::String::Concat(fsdsxtweak_plugin_message, " of FSDSxTweak_plugin is now available. Please check the AVSIM library.");		
		update_window->set_color("Green");
		update_window->add_line(fsdsxtweak_plugin_message);		
		update_window->show_update_button();
		update_window->add_line("\n");		
	}		
	
	if (fsdsxtweak_edit_version_float <= fsdsxtweak_edit_returned_float)
	{
		update_window->set_color("Black");
		update_window->add_line("Your version of FSDSxTweak_Edit is up to date.");
		update_window->add_line("\n");
	}
	else
	{
		fsdsxtweak_plugin_message = "Version ";
		fsdsxtweak_plugin_message = System::String::Concat(fsdsxtweak_plugin_message, fsdsxtweak_edit_version);
		fsdsxtweak_plugin_message = System::String::Concat(fsdsxtweak_plugin_message, " of FSDSxTweak_Edit is now available. Please check the AVSIM library.");		
		update_window->set_color("Green");
		update_window->add_line(fsdsxtweak_plugin_message);		
		update_window->show_update_button();
		update_window->add_line("\n");		
	}		

	return returncode;

	}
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
			System::ComponentModel::ComponentResourceManager^  resources = (gcnew System::ComponentModel::ComponentResourceManager(Form1::typeid));
			this->groupBox1 = (gcnew System::Windows::Forms::GroupBox());
			this->button4 = (gcnew System::Windows::Forms::Button());
			this->button13 = (gcnew System::Windows::Forms::Button());
			this->label16 = (gcnew System::Windows::Forms::Label());
			this->checkExtImportMat = (gcnew System::Windows::Forms::CheckBox());
			this->checkExtImportParts = (gcnew System::Windows::Forms::CheckBox());
			this->button21 = (gcnew System::Windows::Forms::Button());
			this->button17 = (gcnew System::Windows::Forms::Button());
			this->button16 = (gcnew System::Windows::Forms::Button());
			this->button9 = (gcnew System::Windows::Forms::Button());
			this->textBox4 = (gcnew System::Windows::Forms::TextBox());
			this->button8 = (gcnew System::Windows::Forms::Button());
			this->textBox3 = (gcnew System::Windows::Forms::TextBox());
			this->button7 = (gcnew System::Windows::Forms::Button());
			this->label4 = (gcnew System::Windows::Forms::Label());
			this->textBox2 = (gcnew System::Windows::Forms::TextBox());
			this->label3 = (gcnew System::Windows::Forms::Label());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->button1 = (gcnew System::Windows::Forms::Button());
			this->button3 = (gcnew System::Windows::Forms::Button());
			this->openFileDialog1 = (gcnew System::Windows::Forms::OpenFileDialog());
			this->saveFileDialog1 = (gcnew System::Windows::Forms::SaveFileDialog());
			this->groupBox2 = (gcnew System::Windows::Forms::GroupBox());
			this->button6 = (gcnew System::Windows::Forms::Button());
			this->button14 = (gcnew System::Windows::Forms::Button());
			this->label17 = (gcnew System::Windows::Forms::Label());
			this->button22 = (gcnew System::Windows::Forms::Button());
			this->checkIntImportMat = (gcnew System::Windows::Forms::CheckBox());
			this->button19 = (gcnew System::Windows::Forms::Button());
			this->checkIntImportParts = (gcnew System::Windows::Forms::CheckBox());
			this->button18 = (gcnew System::Windows::Forms::Button());
			this->button2 = (gcnew System::Windows::Forms::Button());
			this->textBox5 = (gcnew System::Windows::Forms::TextBox());
			this->button10 = (gcnew System::Windows::Forms::Button());
			this->textBox6 = (gcnew System::Windows::Forms::TextBox());
			this->button11 = (gcnew System::Windows::Forms::Button());
			this->label5 = (gcnew System::Windows::Forms::Label());
			this->textBox7 = (gcnew System::Windows::Forms::TextBox());
			this->label6 = (gcnew System::Windows::Forms::Label());
			this->label7 = (gcnew System::Windows::Forms::Label());
			this->button12 = (gcnew System::Windows::Forms::Button());
			this->panel1 = (gcnew System::Windows::Forms::Panel());
			this->check352Compat = (gcnew System::Windows::Forms::CheckBox());
			this->folderBrowserDialog1 = (gcnew System::Windows::Forms::FolderBrowserDialog());
			this->groupBox4 = (gcnew System::Windows::Forms::GroupBox());
			this->label15 = (gcnew System::Windows::Forms::Label());
			this->label14 = (gcnew System::Windows::Forms::Label());
			this->label13 = (gcnew System::Windows::Forms::Label());
			this->button27 = (gcnew System::Windows::Forms::Button());
			this->textBox13 = (gcnew System::Windows::Forms::TextBox());
			this->button28 = (gcnew System::Windows::Forms::Button());
			this->checkBox1 = (gcnew System::Windows::Forms::CheckBox());
			this->textBox14 = (gcnew System::Windows::Forms::TextBox());
			this->menuStrip1 = (gcnew System::Windows::Forms::MenuStrip());
			this->fileToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->newToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->openToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->saveToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->exitToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->toolsToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->cleanBackupsToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->checkForUpdatesToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->optionsToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->associateKFGFilesWithFSDSxTweakEditToolStripMenuItem1 = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->keepcompileWindowsOpenToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->generalSettingsToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->helpToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->manualToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->developmetnBlogToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->forumToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->toolStripSeparator1 = (gcnew System::Windows::Forms::ToolStripSeparator());
			this->aboutToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->timerCheckFiles = (gcnew System::Windows::Forms::Timer(this->components));
			this->statusStrip1 = (gcnew System::Windows::Forms::StatusStrip());
			this->toolStripStatusLabel1 = (gcnew System::Windows::Forms::ToolStripStatusLabel());
			this->groupBox1->SuspendLayout();
			this->groupBox2->SuspendLayout();
			this->panel1->SuspendLayout();
			this->groupBox4->SuspendLayout();
			this->menuStrip1->SuspendLayout();
			this->statusStrip1->SuspendLayout();
			this->SuspendLayout();
			// 
			// groupBox1
			// 
			this->groupBox1->Controls->Add(this->button4);
			this->groupBox1->Controls->Add(this->button13);
			this->groupBox1->Controls->Add(this->label16);
			this->groupBox1->Controls->Add(this->checkExtImportMat);
			this->groupBox1->Controls->Add(this->checkExtImportParts);
			this->groupBox1->Controls->Add(this->button21);
			this->groupBox1->Controls->Add(this->button17);
			this->groupBox1->Controls->Add(this->button16);
			this->groupBox1->Controls->Add(this->button9);
			this->groupBox1->Controls->Add(this->textBox4);
			this->groupBox1->Controls->Add(this->button8);
			this->groupBox1->Controls->Add(this->textBox3);
			this->groupBox1->Controls->Add(this->button7);
			this->groupBox1->Controls->Add(this->label4);
			this->groupBox1->Controls->Add(this->textBox2);
			this->groupBox1->Controls->Add(this->label3);
			this->groupBox1->Controls->Add(this->label2);
			this->groupBox1->Controls->Add(this->button1);
			this->groupBox1->Location = System::Drawing::Point(12, 26);
			this->groupBox1->Name = L"groupBox1";
			this->groupBox1->Size = System::Drawing::Size(622, 180);
			this->groupBox1->TabIndex = 0;
			this->groupBox1->TabStop = false;
			this->groupBox1->Text = L"Exterior Model KFG";
			// 
			// button4
			// 
			this->button4->Location = System::Drawing::Point(216, 142);
			this->button4->Name = L"button4";
			this->button4->Size = System::Drawing::Size(94, 25);
			this->button4->TabIndex = 11;
			this->button4->Text = L"Advanced...";
			this->button4->UseVisualStyleBackColor = true;
			this->button4->Click += gcnew System::EventHandler(this, &Form1::button4_Click_2);
			// 
			// button13
			// 
			this->button13->Location = System::Drawing::Point(316, 142);
			this->button13->Name = L"button13";
			this->button13->Size = System::Drawing::Size(94, 25);
			this->button13->TabIndex = 12;
			this->button13->Text = L"DrawCallMonitor";
			this->button13->UseVisualStyleBackColor = true;
			this->button13->Click += gcnew System::EventHandler(this, &Form1::button13_Click_1);
			// 
			// label16
			// 
			this->label16->AutoSize = true;
			this->label16->Location = System::Drawing::Point(36, 75);
			this->label16->Name = L"label16";
			this->label16->Size = System::Drawing::Size(168, 13);
			this->label16->TabIndex = 18;
			this->label16->Text = L"On editing KFG, import from .X file:";
			// 
			// checkExtImportMat
			// 
			this->checkExtImportMat->AutoSize = true;
			this->checkExtImportMat->Location = System::Drawing::Point(288, 74);
			this->checkExtImportMat->Name = L"checkExtImportMat";
			this->checkExtImportMat->Size = System::Drawing::Size(68, 17);
			this->checkExtImportMat->TabIndex = 8;
			this->checkExtImportMat->Text = L"Materials";
			this->checkExtImportMat->UseVisualStyleBackColor = true;
			// 
			// checkExtImportParts
			// 
			this->checkExtImportParts->AutoSize = true;
			this->checkExtImportParts->Location = System::Drawing::Point(212, 74);
			this->checkExtImportParts->Name = L"checkExtImportParts";
			this->checkExtImportParts->Size = System::Drawing::Size(70, 17);
			this->checkExtImportParts->TabIndex = 7;
			this->checkExtImportParts->Text = L"Ref Parts";
			this->checkExtImportParts->UseVisualStyleBackColor = true;
			// 
			// button21
			// 
			this->button21->Location = System::Drawing::Point(416, 142);
			this->button21->Name = L"button21";
			this->button21->Size = System::Drawing::Size(94, 25);
			this->button21->TabIndex = 13;
			this->button21->Text = L"Audit";
			this->button21->UseVisualStyleBackColor = true;
			this->button21->Click += gcnew System::EventHandler(this, &Form1::button21_Click);
			// 
			// button17
			// 
			this->button17->Location = System::Drawing::Point(551, 48);
			this->button17->Name = L"button17";
			this->button17->Size = System::Drawing::Size(59, 25);
			this->button17->TabIndex = 6;
			this->button17->Text = L"Edit";
			this->button17->UseVisualStyleBackColor = true;
			this->button17->Click += gcnew System::EventHandler(this, &Form1::button17_Click);
			// 
			// button16
			// 
			this->button16->Location = System::Drawing::Point(551, 20);
			this->button16->Name = L"button16";
			this->button16->Size = System::Drawing::Size(59, 25);
			this->button16->TabIndex = 3;
			this->button16->Text = L"Edit";
			this->button16->UseVisualStyleBackColor = true;
			this->button16->Click += gcnew System::EventHandler(this, &Form1::button16_Click);
			// 
			// button9
			// 
			this->button9->Location = System::Drawing::Point(486, 98);
			this->button9->Name = L"button9";
			this->button9->Size = System::Drawing::Size(59, 25);
			this->button9->TabIndex = 10;
			this->button9->Text = L"Browse...";
			this->button9->UseVisualStyleBackColor = true;
			this->button9->Click += gcnew System::EventHandler(this, &Form1::button9_Click);
			// 
			// textBox4
			// 
			this->textBox4->Location = System::Drawing::Point(212, 101);
			this->textBox4->Name = L"textBox4";
			this->textBox4->Size = System::Drawing::Size(268, 20);
			this->textBox4->TabIndex = 9;
			// 
			// button8
			// 
			this->button8->Location = System::Drawing::Point(486, 48);
			this->button8->Name = L"button8";
			this->button8->Size = System::Drawing::Size(59, 25);
			this->button8->TabIndex = 5;
			this->button8->Text = L"Browse...";
			this->button8->UseVisualStyleBackColor = true;
			this->button8->Click += gcnew System::EventHandler(this, &Form1::button8_Click);
			// 
			// textBox3
			// 
			this->textBox3->Location = System::Drawing::Point(212, 51);
			this->textBox3->Name = L"textBox3";
			this->textBox3->Size = System::Drawing::Size(268, 20);
			this->textBox3->TabIndex = 4;
			this->textBox3->TextChanged += gcnew System::EventHandler(this, &Form1::textBox3_TextChanged);
			// 
			// button7
			// 
			this->button7->Location = System::Drawing::Point(486, 20);
			this->button7->Name = L"button7";
			this->button7->Size = System::Drawing::Size(59, 25);
			this->button7->TabIndex = 2;
			this->button7->Text = L"Browse...";
			this->button7->UseVisualStyleBackColor = true;
			this->button7->Click += gcnew System::EventHandler(this, &Form1::button7_Click);
			// 
			// label4
			// 
			this->label4->AutoSize = true;
			this->label4->Location = System::Drawing::Point(6, 104);
			this->label4->Name = L"label4";
			this->label4->Size = System::Drawing::Size(200, 13);
			this->label4->TabIndex = 3;
			this->label4->Text = L"Final name and path of model (MDL) file: ";
			// 
			// textBox2
			// 
			this->textBox2->Location = System::Drawing::Point(212, 23);
			this->textBox2->Name = L"textBox2";
			this->textBox2->Size = System::Drawing::Size(268, 20);
			this->textBox2->TabIndex = 1;
			this->textBox2->TextChanged += gcnew System::EventHandler(this, &Form1::textBox2_TextChanged);
			// 
			// label3
			// 
			this->label3->AutoSize = true;
			this->label3->Location = System::Drawing::Point(24, 54);
			this->label3->Name = L"label3";
			this->label3->Size = System::Drawing::Size(182, 13);
			this->label3->TabIndex = 2;
			this->label3->Text = L"FSDSXTweak config (kfg) file to use:";
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->Location = System::Drawing::Point(63, 26);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(143, 13);
			this->label2->TabIndex = 1;
			this->label2->Text = L"Dictionary (modeldef.xml) file:";
			// 
			// button1
			// 
			this->button1->Location = System::Drawing::Point(516, 142);
			this->button1->Name = L"button1";
			this->button1->Size = System::Drawing::Size(94, 25);
			this->button1->TabIndex = 14;
			this->button1->Text = L"Build Exterior";
			this->button1->UseVisualStyleBackColor = true;
			this->button1->Click += gcnew System::EventHandler(this, &Form1::button1_Click);
			// 
			// button3
			// 
			this->button3->Location = System::Drawing::Point(530, 3);
			this->button3->Name = L"button3";
			this->button3->Size = System::Drawing::Size(102, 25);
			this->button3->TabIndex = 34;
			this->button3->Text = L"Build all models";
			this->button3->UseVisualStyleBackColor = true;
			this->button3->Click += gcnew System::EventHandler(this, &Form1::button3_Click);
			// 
			// groupBox2
			// 
			this->groupBox2->Controls->Add(this->button6);
			this->groupBox2->Controls->Add(this->button14);
			this->groupBox2->Controls->Add(this->label17);
			this->groupBox2->Controls->Add(this->button22);
			this->groupBox2->Controls->Add(this->checkIntImportMat);
			this->groupBox2->Controls->Add(this->button19);
			this->groupBox2->Controls->Add(this->checkIntImportParts);
			this->groupBox2->Controls->Add(this->button18);
			this->groupBox2->Controls->Add(this->button2);
			this->groupBox2->Controls->Add(this->textBox5);
			this->groupBox2->Controls->Add(this->button10);
			this->groupBox2->Controls->Add(this->textBox6);
			this->groupBox2->Controls->Add(this->button11);
			this->groupBox2->Controls->Add(this->label5);
			this->groupBox2->Controls->Add(this->textBox7);
			this->groupBox2->Controls->Add(this->label6);
			this->groupBox2->Controls->Add(this->label7);
			this->groupBox2->Controls->Add(this->button12);
			this->groupBox2->Location = System::Drawing::Point(12, 212);
			this->groupBox2->Name = L"groupBox2";
			this->groupBox2->Size = System::Drawing::Size(621, 180);
			this->groupBox2->TabIndex = 7;
			this->groupBox2->TabStop = false;
			this->groupBox2->Text = L"Interior Model KFG";
			// 
			// button6
			// 
			this->button6->Location = System::Drawing::Point(215, 142);
			this->button6->Name = L"button6";
			this->button6->Size = System::Drawing::Size(94, 25);
			this->button6->TabIndex = 25;
			this->button6->Text = L"Advanced...";
			this->button6->UseVisualStyleBackColor = true;
			this->button6->Click += gcnew System::EventHandler(this, &Form1::button6_Click_2);
			// 
			// button14
			// 
			this->button14->Location = System::Drawing::Point(315, 142);
			this->button14->Name = L"button14";
			this->button14->Size = System::Drawing::Size(94, 25);
			this->button14->TabIndex = 26;
			this->button14->Text = L"DrawCallMonitor";
			this->button14->UseVisualStyleBackColor = true;
			this->button14->Click += gcnew System::EventHandler(this, &Form1::button14_Click_1);
			// 
			// label17
			// 
			this->label17->AutoSize = true;
			this->label17->Location = System::Drawing::Point(35, 74);
			this->label17->Name = L"label17";
			this->label17->Size = System::Drawing::Size(168, 13);
			this->label17->TabIndex = 21;
			this->label17->Text = L"On editing KFG, import from .X file:";
			// 
			// button22
			// 
			this->button22->Location = System::Drawing::Point(415, 142);
			this->button22->Name = L"button22";
			this->button22->Size = System::Drawing::Size(94, 25);
			this->button22->TabIndex = 27;
			this->button22->Text = L"Audit";
			this->button22->UseVisualStyleBackColor = true;
			this->button22->Click += gcnew System::EventHandler(this, &Form1::button22_Click);
			// 
			// checkIntImportMat
			// 
			this->checkIntImportMat->AutoSize = true;
			this->checkIntImportMat->Location = System::Drawing::Point(287, 73);
			this->checkIntImportMat->Name = L"checkIntImportMat";
			this->checkIntImportMat->Size = System::Drawing::Size(68, 17);
			this->checkIntImportMat->TabIndex = 22;
			this->checkIntImportMat->Text = L"Materials";
			this->checkIntImportMat->UseVisualStyleBackColor = true;
			// 
			// button19
			// 
			this->button19->Location = System::Drawing::Point(550, 48);
			this->button19->Name = L"button19";
			this->button19->Size = System::Drawing::Size(59, 25);
			this->button19->TabIndex = 20;
			this->button19->Text = L"Edit";
			this->button19->UseVisualStyleBackColor = true;
			this->button19->Click += gcnew System::EventHandler(this, &Form1::button19_Click);
			// 
			// checkIntImportParts
			// 
			this->checkIntImportParts->AutoSize = true;
			this->checkIntImportParts->Location = System::Drawing::Point(211, 73);
			this->checkIntImportParts->Name = L"checkIntImportParts";
			this->checkIntImportParts->Size = System::Drawing::Size(70, 17);
			this->checkIntImportParts->TabIndex = 21;
			this->checkIntImportParts->Text = L"Ref Parts";
			this->checkIntImportParts->UseVisualStyleBackColor = true;
			// 
			// button18
			// 
			this->button18->Location = System::Drawing::Point(550, 20);
			this->button18->Name = L"button18";
			this->button18->Size = System::Drawing::Size(59, 25);
			this->button18->TabIndex = 17;
			this->button18->Text = L"Edit";
			this->button18->UseVisualStyleBackColor = true;
			this->button18->Click += gcnew System::EventHandler(this, &Form1::button18_Click);
			// 
			// button2
			// 
			this->button2->Location = System::Drawing::Point(485, 96);
			this->button2->Name = L"button2";
			this->button2->Size = System::Drawing::Size(59, 25);
			this->button2->TabIndex = 24;
			this->button2->Text = L"Browse...";
			this->button2->UseVisualStyleBackColor = true;
			this->button2->Click += gcnew System::EventHandler(this, &Form1::button2_Click);
			// 
			// textBox5
			// 
			this->textBox5->Location = System::Drawing::Point(210, 99);
			this->textBox5->Name = L"textBox5";
			this->textBox5->Size = System::Drawing::Size(269, 20);
			this->textBox5->TabIndex = 23;
			// 
			// button10
			// 
			this->button10->Location = System::Drawing::Point(486, 48);
			this->button10->Name = L"button10";
			this->button10->Size = System::Drawing::Size(59, 25);
			this->button10->TabIndex = 19;
			this->button10->Text = L"Browse...";
			this->button10->UseVisualStyleBackColor = true;
			this->button10->Click += gcnew System::EventHandler(this, &Form1::button10_Click);
			// 
			// textBox6
			// 
			this->textBox6->Location = System::Drawing::Point(211, 51);
			this->textBox6->Name = L"textBox6";
			this->textBox6->Size = System::Drawing::Size(269, 20);
			this->textBox6->TabIndex = 18;
			// 
			// button11
			// 
			this->button11->Location = System::Drawing::Point(486, 20);
			this->button11->Name = L"button11";
			this->button11->Size = System::Drawing::Size(59, 25);
			this->button11->TabIndex = 16;
			this->button11->Text = L"Browse...";
			this->button11->UseVisualStyleBackColor = true;
			this->button11->Click += gcnew System::EventHandler(this, &Form1::button11_Click);
			// 
			// label5
			// 
			this->label5->AutoSize = true;
			this->label5->Location = System::Drawing::Point(7, 102);
			this->label5->Name = L"label5";
			this->label5->Size = System::Drawing::Size(197, 13);
			this->label5->TabIndex = 3;
			this->label5->Text = L"Final name and path of model (MDL) file:";
			// 
			// textBox7
			// 
			this->textBox7->Location = System::Drawing::Point(211, 23);
			this->textBox7->Name = L"textBox7";
			this->textBox7->Size = System::Drawing::Size(269, 20);
			this->textBox7->TabIndex = 15;
			// 
			// label6
			// 
			this->label6->AutoSize = true;
			this->label6->Location = System::Drawing::Point(24, 54);
			this->label6->Name = L"label6";
			this->label6->Size = System::Drawing::Size(182, 13);
			this->label6->TabIndex = 2;
			this->label6->Text = L"FSDSXTweak config (kfg) file to use:";
			// 
			// label7
			// 
			this->label7->AutoSize = true;
			this->label7->Location = System::Drawing::Point(63, 26);
			this->label7->Name = L"label7";
			this->label7->Size = System::Drawing::Size(143, 13);
			this->label7->TabIndex = 1;
			this->label7->Text = L"Dictionary (modeldef.xml) file:";
			// 
			// button12
			// 
			this->button12->Location = System::Drawing::Point(515, 142);
			this->button12->Name = L"button12";
			this->button12->Size = System::Drawing::Size(94, 25);
			this->button12->TabIndex = 28;
			this->button12->Text = L"Build Interior";
			this->button12->UseVisualStyleBackColor = true;
			this->button12->Click += gcnew System::EventHandler(this, &Form1::button12_Click);
			// 
			// panel1
			// 
			this->panel1->Controls->Add(this->check352Compat);
			this->panel1->Controls->Add(this->button3);
			this->panel1->Location = System::Drawing::Point(4, 526);
			this->panel1->Name = L"panel1";
			this->panel1->Size = System::Drawing::Size(640, 31);
			this->panel1->TabIndex = 21;
			// 
			// check352Compat
			// 
			this->check352Compat->AutoSize = true;
			this->check352Compat->Enabled = false;
			this->check352Compat->Location = System::Drawing::Point(18, 8);
			this->check352Compat->Name = L"check352Compat";
			this->check352Compat->Size = System::Drawing::Size(209, 17);
			this->check352Compat->TabIndex = 35;
			this->check352Compat->Text = L"Models were generated by FSDS 3.5.2";
			this->check352Compat->UseVisualStyleBackColor = true;
			// 
			// groupBox4
			// 
			this->groupBox4->Controls->Add(this->label15);
			this->groupBox4->Controls->Add(this->label14);
			this->groupBox4->Controls->Add(this->label13);
			this->groupBox4->Controls->Add(this->button27);
			this->groupBox4->Controls->Add(this->textBox13);
			this->groupBox4->Controls->Add(this->button28);
			this->groupBox4->Controls->Add(this->checkBox1);
			this->groupBox4->Controls->Add(this->textBox14);
			this->groupBox4->Location = System::Drawing::Point(11, 398);
			this->groupBox4->Name = L"groupBox4";
			this->groupBox4->Size = System::Drawing::Size(622, 122);
			this->groupBox4->TabIndex = 26;
			this->groupBox4->TabStop = false;
			this->groupBox4->Text = L"Reference parts / Aircraft.cfg ";
			// 
			// label15
			// 
			this->label15->AutoSize = true;
			this->label15->Location = System::Drawing::Point(22, 96);
			this->label15->Name = L"label15";
			this->label15->Size = System::Drawing::Size(184, 13);
			this->label15->TabIndex = 35;
			this->label15->Text = L"(NOTE: only used in \'Build all models\')";
			// 
			// label14
			// 
			this->label14->AutoSize = true;
			this->label14->Location = System::Drawing::Point(51, 50);
			this->label14->Name = L"label14";
			this->label14->Size = System::Drawing::Size(155, 13);
			this->label14->TabIndex = 34;
			this->label14->Text = L"Target aircraft.cfg file to modify:";
			// 
			// label13
			// 
			this->label13->AutoSize = true;
			this->label13->Location = System::Drawing::Point(26, 81);
			this->label13->Name = L"label13";
			this->label13->Size = System::Drawing::Size(180, 13);
			this->label13->TabIndex = 18;
			this->label13->Text = L"Partial aircraft.cfg file to use as base:";
			// 
			// button27
			// 
			this->button27->Location = System::Drawing::Point(549, 44);
			this->button27->Name = L"button27";
			this->button27->Size = System::Drawing::Size(59, 25);
			this->button27->TabIndex = 31;
			this->button27->Text = L"Browse...";
			this->button27->UseVisualStyleBackColor = true;
			this->button27->Click += gcnew System::EventHandler(this, &Form1::button27_Click);
			// 
			// textBox13
			// 
			this->textBox13->Location = System::Drawing::Point(212, 47);
			this->textBox13->Name = L"textBox13";
			this->textBox13->Size = System::Drawing::Size(331, 20);
			this->textBox13->TabIndex = 30;
			// 
			// button28
			// 
			this->button28->Location = System::Drawing::Point(549, 75);
			this->button28->Name = L"button28";
			this->button28->Size = System::Drawing::Size(59, 25);
			this->button28->TabIndex = 33;
			this->button28->Text = L"Browse...";
			this->button28->UseVisualStyleBackColor = true;
			this->button28->Click += gcnew System::EventHandler(this, &Form1::button28_Click);
			// 
			// checkBox1
			// 
			this->checkBox1->AutoSize = true;
			this->checkBox1->Location = System::Drawing::Point(28, 24);
			this->checkBox1->Name = L"checkBox1";
			this->checkBox1->Size = System::Drawing::Size(188, 17);
			this->checkBox1->TabIndex = 29;
			this->checkBox1->Text = L"Apply reference parts to aicraft.cfg";
			this->checkBox1->UseVisualStyleBackColor = true;
			this->checkBox1->CheckedChanged += gcnew System::EventHandler(this, &Form1::checkBox1_CheckedChanged);
			// 
			// textBox14
			// 
			this->textBox14->Location = System::Drawing::Point(212, 78);
			this->textBox14->Name = L"textBox14";
			this->textBox14->Size = System::Drawing::Size(331, 20);
			this->textBox14->TabIndex = 32;
			// 
			// menuStrip1
			// 
			this->menuStrip1->Items->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(4) {this->fileToolStripMenuItem, 
				this->toolsToolStripMenuItem, this->optionsToolStripMenuItem, this->helpToolStripMenuItem});
			this->menuStrip1->Location = System::Drawing::Point(0, 0);
			this->menuStrip1->Name = L"menuStrip1";
			this->menuStrip1->RenderMode = System::Windows::Forms::ToolStripRenderMode::System;
			this->menuStrip1->Size = System::Drawing::Size(644, 24);
			this->menuStrip1->TabIndex = 27;
			this->menuStrip1->Text = L"menuStrip1";
			// 
			// fileToolStripMenuItem
			// 
			this->fileToolStripMenuItem->DropDownItems->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(4) {this->newToolStripMenuItem, 
				this->openToolStripMenuItem, this->saveToolStripMenuItem, this->exitToolStripMenuItem});
			this->fileToolStripMenuItem->Name = L"fileToolStripMenuItem";
			this->fileToolStripMenuItem->Size = System::Drawing::Size(37, 20);
			this->fileToolStripMenuItem->Text = L"&File";
			// 
			// newToolStripMenuItem
			// 
			this->newToolStripMenuItem->Name = L"newToolStripMenuItem";
			this->newToolStripMenuItem->Size = System::Drawing::Size(112, 22);
			this->newToolStripMenuItem->Text = L"&New";
			this->newToolStripMenuItem->Click += gcnew System::EventHandler(this, &Form1::newToolStripMenuItem_Click);
			// 
			// openToolStripMenuItem
			// 
			this->openToolStripMenuItem->Name = L"openToolStripMenuItem";
			this->openToolStripMenuItem->Size = System::Drawing::Size(112, 22);
			this->openToolStripMenuItem->Text = L"&Open";
			this->openToolStripMenuItem->Click += gcnew System::EventHandler(this, &Form1::openToolStripMenuItem_Click);
			// 
			// saveToolStripMenuItem
			// 
			this->saveToolStripMenuItem->Name = L"saveToolStripMenuItem";
			this->saveToolStripMenuItem->Size = System::Drawing::Size(112, 22);
			this->saveToolStripMenuItem->Text = L"&Save as";
			this->saveToolStripMenuItem->Click += gcnew System::EventHandler(this, &Form1::saveToolStripMenuItem_Click);
			// 
			// exitToolStripMenuItem
			// 
			this->exitToolStripMenuItem->Name = L"exitToolStripMenuItem";
			this->exitToolStripMenuItem->Size = System::Drawing::Size(112, 22);
			this->exitToolStripMenuItem->Text = L"E&xit";
			this->exitToolStripMenuItem->Click += gcnew System::EventHandler(this, &Form1::exitToolStripMenuItem_Click);
			// 
			// toolsToolStripMenuItem
			// 
			this->toolsToolStripMenuItem->DropDownItems->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(2) {this->cleanBackupsToolStripMenuItem, 
				this->checkForUpdatesToolStripMenuItem});
			this->toolsToolStripMenuItem->Name = L"toolsToolStripMenuItem";
			this->toolsToolStripMenuItem->Size = System::Drawing::Size(48, 20);
			this->toolsToolStripMenuItem->Text = L"&Tools";
			// 
			// cleanBackupsToolStripMenuItem
			// 
			this->cleanBackupsToolStripMenuItem->Name = L"cleanBackupsToolStripMenuItem";
			this->cleanBackupsToolStripMenuItem->Size = System::Drawing::Size(171, 22);
			this->cleanBackupsToolStripMenuItem->Text = L"Clean &Backups";
			this->cleanBackupsToolStripMenuItem->Click += gcnew System::EventHandler(this, &Form1::cleanBackupsToolStripMenuItem_Click);
			// 
			// checkForUpdatesToolStripMenuItem
			// 
			this->checkForUpdatesToolStripMenuItem->Name = L"checkForUpdatesToolStripMenuItem";
			this->checkForUpdatesToolStripMenuItem->Size = System::Drawing::Size(171, 22);
			this->checkForUpdatesToolStripMenuItem->Text = L"Check for &Updates";
			this->checkForUpdatesToolStripMenuItem->Click += gcnew System::EventHandler(this, &Form1::checkForUpdatesToolStripMenuItem_Click);
			// 
			// optionsToolStripMenuItem
			// 
			this->optionsToolStripMenuItem->DropDownItems->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(3) {this->associateKFGFilesWithFSDSxTweakEditToolStripMenuItem1, 
				this->keepcompileWindowsOpenToolStripMenuItem, this->generalSettingsToolStripMenuItem});
			this->optionsToolStripMenuItem->Name = L"optionsToolStripMenuItem";
			this->optionsToolStripMenuItem->Size = System::Drawing::Size(61, 20);
			this->optionsToolStripMenuItem->Text = L"&Options";
			// 
			// associateKFGFilesWithFSDSxTweakEditToolStripMenuItem1
			// 
			this->associateKFGFilesWithFSDSxTweakEditToolStripMenuItem1->Name = L"associateKFGFilesWithFSDSxTweakEditToolStripMenuItem1";
			this->associateKFGFilesWithFSDSxTweakEditToolStripMenuItem1->Size = System::Drawing::Size(307, 22);
			this->associateKFGFilesWithFSDSxTweakEditToolStripMenuItem1->Text = L"Associate &KFG files with FSDSxTweak_Edit";
			this->associateKFGFilesWithFSDSxTweakEditToolStripMenuItem1->Click += gcnew System::EventHandler(this, &Form1::associateKFGFilesWithFSDSxTweakEditToolStripMenuItem1_Click);
			// 
			// keepcompileWindowsOpenToolStripMenuItem
			// 
			this->keepcompileWindowsOpenToolStripMenuItem->Name = L"keepcompileWindowsOpenToolStripMenuItem";
			this->keepcompileWindowsOpenToolStripMenuItem->Size = System::Drawing::Size(307, 22);
			this->keepcompileWindowsOpenToolStripMenuItem->Text = L"Keep &compile windows open on completion";
			this->keepcompileWindowsOpenToolStripMenuItem->Click += gcnew System::EventHandler(this, &Form1::keepcompileWindowsOpenToolStripMenuItem_Click);
			// 
			// generalSettingsToolStripMenuItem
			// 
			this->generalSettingsToolStripMenuItem->Name = L"generalSettingsToolStripMenuItem";
			this->generalSettingsToolStripMenuItem->Size = System::Drawing::Size(307, 22);
			this->generalSettingsToolStripMenuItem->Text = L"&General settings...";
			this->generalSettingsToolStripMenuItem->Click += gcnew System::EventHandler(this, &Form1::generalSettingsToolStripMenuItem_Click);
			// 
			// helpToolStripMenuItem
			// 
			this->helpToolStripMenuItem->DropDownItems->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(5) {this->manualToolStripMenuItem, 
				this->developmetnBlogToolStripMenuItem, this->forumToolStripMenuItem, this->toolStripSeparator1, this->aboutToolStripMenuItem});
			this->helpToolStripMenuItem->Name = L"helpToolStripMenuItem";
			this->helpToolStripMenuItem->Size = System::Drawing::Size(44, 20);
			this->helpToolStripMenuItem->Text = L"&Help";
			// 
			// manualToolStripMenuItem
			// 
			this->manualToolStripMenuItem->Name = L"manualToolStripMenuItem";
			this->manualToolStripMenuItem->Size = System::Drawing::Size(214, 22);
			this->manualToolStripMenuItem->Text = L"&Manual";
			this->manualToolStripMenuItem->Click += gcnew System::EventHandler(this, &Form1::manualToolStripMenuItem_Click);
			// 
			// developmetnBlogToolStripMenuItem
			// 
			this->developmetnBlogToolStripMenuItem->Name = L"developmetnBlogToolStripMenuItem";
			this->developmetnBlogToolStripMenuItem->Size = System::Drawing::Size(214, 22);
			this->developmetnBlogToolStripMenuItem->Text = L"Development &Blog";
			this->developmetnBlogToolStripMenuItem->Click += gcnew System::EventHandler(this, &Form1::developmetnBlogToolStripMenuItem_Click);
			// 
			// forumToolStripMenuItem
			// 
			this->forumToolStripMenuItem->Name = L"forumToolStripMenuItem";
			this->forumToolStripMenuItem->Size = System::Drawing::Size(214, 22);
			this->forumToolStripMenuItem->Text = L"&Forum";
			this->forumToolStripMenuItem->Click += gcnew System::EventHandler(this, &Form1::forumToolStripMenuItem_Click);
			// 
			// toolStripSeparator1
			// 
			this->toolStripSeparator1->Name = L"toolStripSeparator1";
			this->toolStripSeparator1->Size = System::Drawing::Size(211, 6);
			// 
			// aboutToolStripMenuItem
			// 
			this->aboutToolStripMenuItem->Name = L"aboutToolStripMenuItem";
			this->aboutToolStripMenuItem->Size = System::Drawing::Size(214, 22);
			this->aboutToolStripMenuItem->Text = L"&About FSDSxTweak_Plugin";
			this->aboutToolStripMenuItem->Click += gcnew System::EventHandler(this, &Form1::aboutToolStripMenuItem_Click);
			// 
			// timerCheckFiles
			// 
			this->timerCheckFiles->Interval = 250;
			this->timerCheckFiles->Tick += gcnew System::EventHandler(this, &Form1::timerCheckFiles_Tick);
			// 
			// statusStrip1
			// 
			this->statusStrip1->Items->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(1) {this->toolStripStatusLabel1});
			this->statusStrip1->Location = System::Drawing::Point(0, 560);
			this->statusStrip1->Name = L"statusStrip1";
			this->statusStrip1->Size = System::Drawing::Size(644, 22);
			this->statusStrip1->TabIndex = 28;
			this->statusStrip1->Text = L"statusStrip1";
			// 
			// toolStripStatusLabel1
			// 
			this->toolStripStatusLabel1->Name = L"toolStripStatusLabel1";
			this->toolStripStatusLabel1->Size = System::Drawing::Size(0, 17);
			// 
			// Form1
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(644, 582);
			this->Controls->Add(this->statusStrip1);
			this->Controls->Add(this->groupBox4);
			this->Controls->Add(this->panel1);
			this->Controls->Add(this->groupBox2);
			this->Controls->Add(this->groupBox1);
			this->Controls->Add(this->menuStrip1);
			this->FormBorderStyle = System::Windows::Forms::FormBorderStyle::Fixed3D;
			this->Icon = (cli::safe_cast<System::Drawing::Icon^  >(resources->GetObject(L"$this.Icon")));
			this->MainMenuStrip = this->menuStrip1;
			this->MaximizeBox = false;
			this->Name = L"Form1";
			this->Text = L"FSDSXTweak_Plugin (c)2010 Dave Nunez - Version ";
			this->Load += gcnew System::EventHandler(this, &Form1::Form1_Load);
			this->FormClosing += gcnew System::Windows::Forms::FormClosingEventHandler(this, &Form1::Form1_FormClosing);
			this->groupBox1->ResumeLayout(false);
			this->groupBox1->PerformLayout();
			this->groupBox2->ResumeLayout(false);
			this->groupBox2->PerformLayout();
			this->panel1->ResumeLayout(false);
			this->panel1->PerformLayout();
			this->groupBox4->ResumeLayout(false);
			this->groupBox4->PerformLayout();
			this->menuStrip1->ResumeLayout(false);
			this->menuStrip1->PerformLayout();
			this->statusStrip1->ResumeLayout(false);
			this->statusStrip1->PerformLayout();
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
	private: void edit_buttons_update()
			 {
			if (String::IsNullOrEmpty(this->textBox2->Text))
				button16->Enabled = false;
			 else
				button16->Enabled = true;

			 if (String::IsNullOrEmpty(this->textBox3->Text))
				button17->Enabled = false;
			 else
				button17->Enabled = true;			 

			//if (String::IsNullOrEmpty(this->exterior_advanced.PostBatch()))
			//	button24->Enabled = false;
			// else
			//	button24->Enabled = true;

			// if (String::IsNullOrEmpty(this->textExtPreBatch->Text))
			//	button6->Enabled = false;
			// else
			//	button6->Enabled = true;	

			 }
	private: System::Void button6_Click(System::Object^  sender, System::EventArgs^  e) {
	
	openFileDialog1->DefaultExt = L"exe";
	openFileDialog1->Filter = "executables|*.exe|All files|*.*";
	openFileDialog1->FileName = L"XToMdl.exe";	
	openFileDialog1->ReadOnlyChecked = true;
	openFileDialog1->CheckFileExists = true;
	if (!String::IsNullOrEmpty(mysettings.get_textXtoMdl()))	
		openFileDialog1->InitialDirectory = System::IO::Path::GetDirectoryName(mysettings.get_textXtoMdl());
	else
		openFileDialog1->InitialDirectory = "";

	openFileDialog1->Title = L"XToMdl location";

	if ( openFileDialog1->ShowDialog() == System::Windows::Forms::DialogResult::OK )
      {        
			mysettings.set_textXtoMdl(openFileDialog1->FileName);
      }

			 }
private: System::Void button7_Click(System::Object^  sender, System::EventArgs^  e) {
	openFileDialog1->DefaultExt = L"xml";	
	openFileDialog1->Filter = "XML documents|*.xml|All files|*.*";
	openFileDialog1->ReadOnlyChecked = true;
	openFileDialog1->CheckFileExists = true;	
	openFileDialog1->Title = L"Exterior dictionary location";

	openFileDialog1->FileName = L"modeldef.xml";	
	if (!String::IsNullOrEmpty(textBox2->Text))	
		openFileDialog1->InitialDirectory = System::IO::Path::GetDirectoryName(textBox2->Text);
	else
		openFileDialog1->InitialDirectory = "";

	if ( openFileDialog1->ShowDialog() == System::Windows::Forms::DialogResult::OK )
      {        
			textBox2->Text = openFileDialog1->FileName;
      }
		 }
private: System::Void button11_Click(System::Object^  sender, System::EventArgs^  e) {
	openFileDialog1->DefaultExt = L"xml";	
	openFileDialog1->Filter = "XML documents|*.xml|All files|*.*";
	openFileDialog1->ReadOnlyChecked = true;
	openFileDialog1->CheckFileExists = true;
	openFileDialog1->Title = L"Interior dictionary location";

	openFileDialog1->FileName = L"modeldef.xml";	
	if (!String::IsNullOrEmpty(textBox7->Text))	
		openFileDialog1->InitialDirectory = System::IO::Path::GetDirectoryName(textBox7->Text);
	else
		openFileDialog1->InitialDirectory = "";

	if ( openFileDialog1->ShowDialog() == System::Windows::Forms::DialogResult::OK )
      {        
			textBox7->Text = openFileDialog1->FileName;
      }
		 }
private: System::Void button8_Click(System::Object^  sender, System::EventArgs^  e) {
	openFileDialog1->CheckFileExists = false;
	openFileDialog1->DefaultExt = L"kfg";	
	openFileDialog1->Filter = "FSDSXTweak kfgs|*.kfg|Legacy FSDSxTweak cfgs|*.cfg|All files|*.*";	
	openFileDialog1->Title = L"Exterior FSDSxTweak KFG file";

	openFileDialog1->FileName = L"";	
	if (!String::IsNullOrEmpty(textBox3->Text))	
		openFileDialog1->InitialDirectory = System::IO::Path::GetDirectoryName(textBox3->Text);
	else
		openFileDialog1->InitialDirectory = "";

	if ( openFileDialog1->ShowDialog() == System::Windows::Forms::DialogResult::OK )
      {        
			textBox3->Text = openFileDialog1->FileName;
      }
		 }
private: System::Void button10_Click(System::Object^  sender, System::EventArgs^  e) {
	openFileDialog1->DefaultExt = L"kfg";	
	openFileDialog1->Filter = "FSDSXTweak kfgs|*.kfg|Legacy FSDSxTweak cfgs|*.cfg|All files|*.*";
	openFileDialog1->ReadOnlyChecked = true;	
	openFileDialog1->Title = L"Interior FSDSxTweak KFG file";

	openFileDialog1->FileName = L"";	
	if (!String::IsNullOrEmpty(textBox6->Text))	
		openFileDialog1->InitialDirectory = System::IO::Path::GetDirectoryName(textBox6->Text);
	else
		openFileDialog1->InitialDirectory = "";

	if ( openFileDialog1->ShowDialog() == System::Windows::Forms::DialogResult::OK )
      {        
			textBox6->Text = openFileDialog1->FileName;
      }
		 }
private: System::Void button9_Click(System::Object^  sender, System::EventArgs^  e) {
	openFileDialog1->DefaultExt = L"mdl";
	openFileDialog1->Filter = "FSX Models|*.mdl|All files|*.*";
	openFileDialog1->ReadOnlyChecked = false;
	openFileDialog1->CheckFileExists = false;
	openFileDialog1->Title = L"Exterior model file (for output)";

	openFileDialog1->FileName = L"";	
	if (!String::IsNullOrEmpty(textBox4->Text))	
		openFileDialog1->InitialDirectory = System::IO::Path::GetDirectoryName(textBox4->Text);
	else
		openFileDialog1->InitialDirectory = "";

	if ( openFileDialog1->ShowDialog() == System::Windows::Forms::DialogResult::OK )
      {        
			textBox4->Text = openFileDialog1->FileName;
      }
		 }
private: System::Void button2_Click(System::Object^  sender, System::EventArgs^  e) {
	openFileDialog1->DefaultExt = L"mdl";
	openFileDialog1->Filter = "FSX Models|*.mdl|All files|*.*";
	openFileDialog1->ReadOnlyChecked = false;
	openFileDialog1->CheckFileExists = false;
	openFileDialog1->Title = L"Interior model file (for output)";

	openFileDialog1->FileName = L"";	
	if (!String::IsNullOrEmpty(textBox5->Text))	
		openFileDialog1->InitialDirectory = System::IO::Path::GetDirectoryName(textBox5->Text);
	else
		openFileDialog1->InitialDirectory = "";

	if ( openFileDialog1->ShowDialog() == System::Windows::Forms::DialogResult::OK )
      {        
			textBox5->Text = openFileDialog1->FileName;
      }
		 }
private: System::Void button4_Click(System::Object^  sender, System::EventArgs^  e) {
		 }
private: System::Void button5_Click(System::Object^  sender, System::EventArgs^  e) {
	openFileDialog1->DefaultExt = L"xcf";	
	openFileDialog1->Filter = "Launcher configs|*.xcf|All files|*.*";
	openFileDialog1->ReadOnlyChecked = false;
	openFileDialog1->CheckFileExists = true;
	openFileDialog1->Title = L"Launcher config (xcf) to open";
	if ( openFileDialog1->ShowDialog() == System::Windows::Forms::DialogResult::OK )
      {        
			read_config(openFileDialog1->FileName);
      }
		 }
private: System::Void Form1_Load(System::Object^  sender, System::EventArgs^  e) {
			 //set notepad as the default editor
			 //does it live in the environment?
			 //read the config
			 if (File::Exists("t3mp0rary_w0rkspac3.twk"))
				remove("t3mp0rary_w0rkspac3.twk");						 

			 checkBox1->Checked = true;
			 textBox13->Enabled = true;
			 textBox14->Enabled = true;
			 button27->Enabled = true;
			 button28->Enabled = true;
			 mysettings.set_textCleanupEnabled(false);
			 mysettings.set_button25Enabled(false);
			 if (kfg_associate_exits())
				 associateKFGFilesWithFSDSxTweakEditToolStripMenuItem1->Checked = true;
			 else
				associateKFGFilesWithFSDSxTweakEditToolStripMenuItem1->Checked = false;
			 if (check_verbose())
			 {
				keepcompileWindowsOpenToolStripMenuItem->Checked = true;
				mysettings.verbose = 1;
			}
			 else
			 {
				keepcompileWindowsOpenToolStripMenuItem->Checked = false;
				mysettings.verbose = 0;
			}

			update_window->Hide();
			 this->Text = System::String::Concat(this->Text, PLUGIN_VERSION);
			 if (!is_gui_blank())
				//read_config("default.xcf");
				get_default_config();

			 timerCheckFiles->Start();

			 this->SetStatusStripText("Ready.");
		 }

private: System::Void button1_Click(System::Object^  sender, System::EventArgs^  e) {		

			this->SetStatusStripText("Building exterior model...");
			 set_default_config();

			int retval = 0;
			if (this->checkBox1->Checked)
			{
				if (String::IsNullOrEmpty(this->textBox13->Text))
				{
					MessageBox::Show("You have not defined a target aircraft.cfg file to operate on", "Failed to build model", MessageBoxButtons::OK, MessageBoxIcon::Error);
					this->SetStatusStripText("Failed to build exterior model");
					return;
				}
				else
				{
					if (!System::IO::File::Exists(this->textBox13->Text))
					{
						MessageBox::Show("The target aircraft.cfg file does not exist!", "Failed to build model", MessageBoxButtons::OK, MessageBoxIcon::Error);
						this->SetStatusStripText("Failed to build exterior model");
						return;
					}
					char buff[1024];		
					string_to_c(this->textBox13->Text, buff);
					//if a partial is defined, warn about apply
					if (!String::IsNullOrEmpty(this->textBox14->Text))
					{
						MessageBox::Show("The partial aircraft.cfg will not be used as a base\n(bases are only applied for 'Build all models')", "WARNING", MessageBoxButtons::OK, MessageBoxIcon::Warning);
					}
					retval = build_exterior(buff, mysettings.verbose);
				}
			}
			else
				retval = build_exterior(NULL, mysettings.verbose);

			 if (retval)
			{
				this->SetStatusStripText("Built exterior model");
				if (mysettings.get_checkCleanBackups())
				{
					clean_aircraft_cfg_backups();
					clean_model_backups();
				}
				
				if (exterior_advanced.AutoAudit())
					audit_exterior();
				if (exterior_advanced.AutoDrawCallMonitor())
					drawcallmonitor(String::Format("\"{0}\"", this->textBox4->Text));
			}
			 else
				 this->SetStatusStripText("Failed to build exterior model");
			 
		 }
private: System::Void button13_Click(System::Object^  sender, System::EventArgs^  e) {
	openFileDialog1->DefaultExt = L"exe";
	openFileDialog1->Filter = "executables|*.exe|All files|*.*";
	openFileDialog1->FileName = L"FSDSXTweak.exe";	
	openFileDialog1->ReadOnlyChecked = true;
	openFileDialog1->CheckFileExists = true;
	openFileDialog1->Title = L"FSDSXTweak location";
	if (!String::IsNullOrEmpty(mysettings.get_textFsdsxtweak()))	
		openFileDialog1->InitialDirectory = System::IO::Path::GetDirectoryName(mysettings.get_textFsdsxtweak());
	else
		openFileDialog1->InitialDirectory = "";

	if ( openFileDialog1->ShowDialog() == System::Windows::Forms::DialogResult::OK )
      {        
			mysettings.set_textFsdsxtweak(openFileDialog1->FileName);
      }

		 }
private: System::Void button14_Click(System::Object^  sender, System::EventArgs^  e) {
	openFileDialog1->DefaultExt = L"exe";
	openFileDialog1->Filter = "executables|*.exe|All files|*.*";
	openFileDialog1->FileName = L"FSdesign35.exe";	
	openFileDialog1->ReadOnlyChecked = true;
	openFileDialog1->CheckFileExists = true;
	openFileDialog1->Title = L"FSDS location";
	if (!String::IsNullOrEmpty(mysettings.get_textFsds()))	
		openFileDialog1->InitialDirectory = System::IO::Path::GetDirectoryName(mysettings.get_textFsds());
	else
		openFileDialog1->InitialDirectory = "";

	if ( openFileDialog1->ShowDialog() == System::Windows::Forms::DialogResult::OK )
      {        
			mysettings.set_textFsds(openFileDialog1->FileName);
      }

		 }
private: System::Void button12_Click(System::Object^  sender, System::EventArgs^  e) {
			this->SetStatusStripText("Building interior model...");
			set_default_config();
			int retval = 0;
			if (this->checkBox1->Checked)
			{
				if (String::IsNullOrEmpty(this->textBox13->Text))
				{
					MessageBox::Show("You have not defined a target aircraft.cfg file to operate on", "Failed to build model", MessageBoxButtons::OK, MessageBoxIcon::Error);
					this->SetStatusStripText("Failed to build interior model");
					return;
				}
				else
				{
					if (!System::IO::File::Exists(this->textBox13->Text))
					{
						MessageBox::Show("The target aircraft.cfg file does not exist!", "Failed to build model", MessageBoxButtons::OK, MessageBoxIcon::Error);
						this->SetStatusStripText("Failed to build interior model");
						return;
					}
					char buff[1024];		
					string_to_c(this->textBox13->Text, buff);										
					//if a partial is defined, warn about apply
					if (!String::IsNullOrEmpty(this->textBox14->Text))
					{
						MessageBox::Show("The partial aircraft.cfg will not be used as a base\n(bases are only applied for 'Build all models')", "WARNING", MessageBoxButtons::OK, MessageBoxIcon::Warning);
					}
					retval = build_interior(buff, mysettings.verbose);
				}
			}
			else
				retval = build_interior(NULL, mysettings.verbose);

			if (retval)
			{
				this->SetStatusStripText("Built interior model");
				if (mysettings.get_checkCleanBackups())
				{
					clean_aircraft_cfg_backups();
					clean_model_backups();
				}

				if (interior_advanced.AutoAudit())
					this->audit_interior();
				if (interior_advanced.AutoDrawCallMonitor())
					drawcallmonitor(String::Format("\"{0}\"", this->textBox5->Text));
			}
			else
				this->SetStatusStripText("Failed to build interior model");
			
				
		 }
private: System::Void button3_Click(System::Object^  sender, System::EventArgs^  e) {
			 this->SetStatusStripText("Building all models...");
			 set_default_config();
			 int erv = 0;
			 int irv = 0;
			 char buff[1024];

			if (this->checkBox1->Checked == false)
			{
				 erv = build_exterior(NULL, mysettings.verbose);
				 irv = build_interior(NULL, mysettings.verbose);
			}
			else
			{
				if (String::IsNullOrEmpty(this->textBox13->Text))
				{
					MessageBox::Show("You have not defined a target aircraft.cfg file to operate on", "Failed to build model", MessageBoxButtons::OK, MessageBoxIcon::Error);
					this->SetStatusStripText("Failed to build models");
					return;
				}
				
				if (!System::IO::File::Exists(this->textBox13->Text))
				{
					MessageBox::Show("The target aircraft.cfg file does not exist!", "Failed to build model", MessageBoxButtons::OK, MessageBoxIcon::Error);
					this->SetStatusStripText("Failed to build models");
					return;
				}
				
				string_to_c(this->textBox13->Text, buff);									

				if (String::IsNullOrEmpty(this->textBox14->Text))
				{					
					erv = build_exterior(buff, mysettings.verbose);
					irv = build_interior(buff, mysettings.verbose);
				}
				else
				{
					//copy the base to the target
					//build the exterior with the target
					//biold the interior on the target
					//alert("build with base");
					if (!System::IO::File::Exists(this->textBox14->Text))
					{
						MessageBox::Show("The partial aircraft.cfg file you defined as a base does not exist!", "Failed to build model", MessageBoxButtons::OK, MessageBoxIcon::Error);
						this->SetStatusStripText("Failed to build models");
						return;
					}

					char base[1024];
					string_to_c(this->textBox14->Text, base);
					copy_file(base, buff);
					erv = build_exterior(buff, mysettings.verbose);
					irv = build_interior(buff, mysettings.verbose);
				}
			}

			 if (erv && irv && (mysettings.get_checkCleanBackups()))
			 {
				this->SetStatusStripText("Built all models");
				clean_aircraft_cfg_backups();
				clean_model_backups();
			 }

			 if (!erv && !irv)
			 {
				this->SetStatusStripText("Failed to build interior and exterior models.");
				return;
			 }
			if (!erv)
			{
				 this->SetStatusStripText("Failed to build exterior model.");
				 return;
			}
			if (!irv)
			{
				this->SetStatusStripText("Failed to build interior model.");
				return;
			}
	 }
private: System::Void button15_Click(System::Object^  sender, System::EventArgs^  e) {
	openFileDialog1->DefaultExt = L"exe";
	openFileDialog1->Filter = "executables|*.exe|All files|*.*";	
	openFileDialog1->ReadOnlyChecked = true;
	openFileDialog1->CheckFileExists = true;
	openFileDialog1->Title = L"Text editor to use";
	if (!String::IsNullOrEmpty(mysettings.get_textTexted()))	
		openFileDialog1->InitialDirectory = System::IO::Path::GetDirectoryName(mysettings.get_textTexted());
	else
		openFileDialog1->InitialDirectory = "";

	if ( openFileDialog1->ShowDialog() == System::Windows::Forms::DialogResult::OK )
      {        
			mysettings.set_textTexted(openFileDialog1->FileName);
      }

		 }
private: System::Void button17_Click(System::Object^  sender, System::EventArgs^  e) {
	
		if (String::IsNullOrEmpty(mysettings.get_textFsdsxedit()))
		{
			MessageBox::Show("You have not selected the location of fsdsxtweak_edit", "Failed to edit file", MessageBoxButtons::OK, MessageBoxIcon::Error);
			return;
		}

		if (!String::IsNullOrEmpty(textBox3->Text))
		{
			String^ prog = String::Concat("\"", mysettings.get_textFsdsxedit());
			prog = String::Concat(prog, "\"");
			String^ arg = String::Concat("\"", textBox3->Text);
			arg = String::Concat(arg, "\"");

		if (!System::IO::File::Exists(textBox3->Text))
		{			
			System::IO::FileStream^ fs = gcnew System::IO::FileStream(textBox3->Text, System::IO::FileMode::CreateNew);
			System::IO::BinaryWriter^ writer = gcnew System::IO::BinaryWriter(fs);
			writer->Write("");
			writer->Close();
			fs->Close();
		}
		
		if (this->checkExtImportParts->Checked)
		{
			String^ x_to_import = "";
			x_to_import = String::Concat(x_to_import, System::IO::Path::GetDirectoryName(mysettings.get_textFsds()));
			x_to_import = String::Concat(x_to_import, "\\_temp.x");
			int go_import = 1;
			//alert(x_to_import);
			if (!System::IO::File::Exists(x_to_import))
			{
				MessageBox::Show("No _temp.x file found to import parts from. Will not import parts. (Did you build the model in FSDS?)", "Failed to import parts", MessageBoxButtons::OK, MessageBoxIcon::Error);
				go_import = 0;
			}
						
			if (go_import)
			{
				String^ _x_to_import = " /parts:\"";
				_x_to_import = String::Concat(_x_to_import, x_to_import);
				_x_to_import = String::Concat(_x_to_import, "\"");

				arg = String::Concat(arg, _x_to_import);				
			}		
		}			

		if (this->checkExtImportMat->Checked)
		{
			String^ x_to_import = "";
			x_to_import = String::Concat(x_to_import, System::IO::Path::GetDirectoryName(mysettings.get_textFsds()));
			x_to_import = String::Concat(x_to_import, "\\_temp.x");
			int go_import = 1;
			//alert(x_to_import);
			if (!System::IO::File::Exists(x_to_import))
			{
				MessageBox::Show("No _temp.x file found to import parts from. Will not import parts. (Did you build the model in FSDS?)", "Failed to import parts", MessageBoxButtons::OK, MessageBoxIcon::Error);
				go_import = 0;
			}
						
			if (go_import)
			{
				String^ _x_to_import = " /materials:\"";
				_x_to_import = String::Concat(_x_to_import, x_to_import);
				_x_to_import = String::Concat(_x_to_import, "\"");

				arg = String::Concat(arg, _x_to_import);				
			}		
		}			
			System::Diagnostics::Process::Start(prog, arg);
		}
		}
private: System::Void button16_Click(System::Object^  sender, System::EventArgs^  e) {
		if (!String::IsNullOrEmpty(mysettings.get_modeldefedit()))
		{
			//do the modeldef spawn
			String^ prog = String::Concat("\"", mysettings.get_modeldefedit());
			prog = String::Concat(prog, "\"");
			String^ arg = String::Concat("/filename:\"", textBox2->Text);
			arg = String::Concat(arg, "\"");
				
			System::Diagnostics::Process::Start(prog, arg);		

			return;
		}
			 
		if (String::IsNullOrEmpty(mysettings.get_textTexted()))
		{
			MessageBox::Show("You have not defined a text editor to use!", "Failed to edit file", MessageBoxButtons::OK, MessageBoxIcon::Error);
			return;
		}

		if (!String::IsNullOrEmpty(textBox2->Text))
		{
			String^ prog = String::Concat("\"", mysettings.get_textTexted());
			prog = String::Concat(prog, "\"");
			String^ arg = String::Concat("\"", textBox2->Text);
			arg = String::Concat(arg, "\"");
				
			System::Diagnostics::Process::Start(prog, arg);		

		//does the partsdef.txt file exist? If not, create a blank one
		String^ partsdef = String::Concat("\"", System::IO::Path::GetDirectoryName(mysettings.get_textFsds()));
		partsdef = String::Concat(partsdef, "\\");
		partsdef = String::Concat(partsdef, "partdefsdata.txt\"");		
		String^ partsdef_clean = partsdef->TrimEnd('"');
		partsdef_clean = partsdef_clean->TrimStart('"');				

		if (!System::IO::File::Exists(partsdef_clean))
		{			
			System::IO::FileStream^ fs = gcnew System::IO::FileStream(partsdef_clean, System::IO::FileMode::CreateNew);
			System::IO::BinaryWriter^ writer = gcnew System::IO::BinaryWriter(fs);
			writer->Write("");
			writer->Close();
			fs->Close();
		}

		System::Diagnostics::Process::Start(prog, partsdef);
		}

		 }
private: System::Void button19_Click(System::Object^  sender, System::EventArgs^  e) {
		
		if (String::IsNullOrEmpty(mysettings.get_textTexted()))
		{
			MessageBox::Show("You have not selected the location of fsdsxtweak_edit", "Failed to edit file", MessageBoxButtons::OK, MessageBoxIcon::Error);
			return;
		}

		if (!String::IsNullOrEmpty(textBox6->Text))
		{
			String^ prog = String::Concat("\"", mysettings.get_textFsdsxedit());
			prog = String::Concat(prog, "\"");
			String^ arg = String::Concat("\"", textBox6->Text);
			arg = String::Concat(arg, "\"");
				
		if (!System::IO::File::Exists(textBox6->Text))
		{			
			System::IO::FileStream^ fs = gcnew System::IO::FileStream(textBox6->Text, System::IO::FileMode::CreateNew);
			System::IO::BinaryWriter^ writer = gcnew System::IO::BinaryWriter(fs);
			writer->Write("");
			writer->Close();
			fs->Close();
		}

		if (this->checkIntImportParts->Checked)
		{
			String^ x_to_import = "";
			x_to_import = String::Concat(x_to_import, System::IO::Path::GetDirectoryName(mysettings.get_textFsds()));
			x_to_import = String::Concat(x_to_import, "\\_temp_interior.x");
			int go_import = 1;
			//alert(x_to_import);
			if (!System::IO::File::Exists(x_to_import))
			{
				MessageBox::Show("No _temp_interior.x file found to import parts from. Will not import parts. (Did you build the model in FSDS?)", "Failed to import parts", MessageBoxButtons::OK, MessageBoxIcon::Error);
				go_import = 0;
			}
						
			if (go_import)
			{
				String^ _x_to_import = " /parts:\"";
				_x_to_import = String::Concat(_x_to_import, x_to_import);
				_x_to_import = String::Concat(_x_to_import, "\"");

				arg = String::Concat(arg, _x_to_import);				
			}		
		}			

		if (this->checkIntImportMat->Checked)
		{
			String^ x_to_import = "";
			x_to_import = String::Concat(x_to_import, System::IO::Path::GetDirectoryName(mysettings.get_textFsds()));
			x_to_import = String::Concat(x_to_import, "\\_temp_interior.x");
			int go_import = 1;
			//alert(x_to_import);
			if (!System::IO::File::Exists(x_to_import))
			{
				MessageBox::Show("No _temp_interior.x file found to import parts from. Will not import parts. (Did you build the model in FSDS?)", "Failed to import parts", MessageBoxButtons::OK, MessageBoxIcon::Error);
				go_import = 0;
			}
						
			if (go_import)
			{
				String^ _x_to_import = " /materials:\"";
				_x_to_import = String::Concat(_x_to_import, x_to_import);
				_x_to_import = String::Concat(_x_to_import, "\"");

				arg = String::Concat(arg, _x_to_import);				
			}		
		}			

			System::Diagnostics::Process::Start(prog, arg);
		}
	 
		 }
private: System::Void button18_Click(System::Object^  sender, System::EventArgs^  e) {
		if (!String::IsNullOrEmpty(mysettings.get_modeldefedit()))
		{
			//do the modeldef spawn
			String^ prog = String::Concat("\"", mysettings.get_modeldefedit());
			prog = String::Concat(prog, "\"");
			String^ arg = String::Concat("/filename:\"", textBox7->Text);
			arg = String::Concat(arg, "\"");
				
			System::Diagnostics::Process::Start(prog, arg);		

			return;
		}

		if (String::IsNullOrEmpty(mysettings.get_textTexted()))
		{
			MessageBox::Show("You have not defined a text editor to use!", "Failed to edit file", MessageBoxButtons::OK, MessageBoxIcon::Error);
			return;
		}

		if (!String::IsNullOrEmpty(textBox7->Text))
		{
			String^ prog = String::Concat("\"", mysettings.get_textTexted());
			prog = String::Concat(prog, "\"");
			String^ arg = String::Concat("\"", textBox7->Text);
			arg = String::Concat(arg, "\"");
				
			System::Diagnostics::Process::Start(prog, arg);		

		//does the partsdef.txt file exist? If not, create a blank one
		String^ partsdef = String::Concat("\"", System::IO::Path::GetDirectoryName(mysettings.get_textFsds()));
		partsdef = String::Concat(partsdef, "\\");
		partsdef = String::Concat(partsdef, "partdefsdata.txt\"");		
		String^ partsdef_clean = partsdef->TrimEnd('"');
		partsdef_clean = partsdef_clean->TrimStart('"');				

		if (!System::IO::File::Exists(partsdef_clean))
		{			
			System::IO::FileStream^ fs = gcnew System::IO::FileStream(partsdef_clean, System::IO::FileMode::CreateNew);
			System::IO::BinaryWriter^ writer = gcnew System::IO::BinaryWriter(fs);
			writer->Write("");
			writer->Close();
			fs->Close();
		}

		System::Diagnostics::Process::Start(prog, partsdef);
		}

		 }
private: System::Void button20_Click(System::Object^  sender, System::EventArgs^  e) {
		
		if (String::IsNullOrEmpty(mysettings.get_textFsdsxtweak()))
		{
			MessageBox::Show("You have not set the location of FSDSxTweak!", "Failed to view file", MessageBoxButtons::OK, MessageBoxIcon::Error);
			return;
		}		
				
		String^ pdf_readme = System::IO::Path::GetDirectoryName(mysettings.get_textFsdsxtweak());		
		pdf_readme = System::String::Concat(pdf_readme, "\\fsdsxtweak.pdf");
		String^ txt_readme = System::IO::Path::GetDirectoryName(mysettings.get_textFsdsxtweak());		
		txt_readme = System::String::Concat(txt_readme, "\\fsdsxtweak_readme.txt");
		String^ txt2_readme = System::IO::Path::GetDirectoryName(mysettings.get_textFsdsxtweak());		
		txt2_readme = System::String::Concat(txt2_readme, "\\readme.txt");

		//preference: pdf, txt, txt2

		if (File::Exists(pdf_readme))
			System::Diagnostics::Process::Start(pdf_readme);		
		else
		{
			if (File::Exists(txt_readme))
				System::Diagnostics::Process::Start(txt_readme);		
			else
			{
				if (File::Exists(txt2_readme))
					System::Diagnostics::Process::Start(txt2_readme);		
				else
					MessageBox::Show("Could not find FSDSxTweak Readme file!", "File loading error", MessageBoxButtons::OK, MessageBoxIcon::Error);
			}
		}
			
		 }
private: System::Void button21_Click(System::Object^  sender, System::EventArgs^  e) {
			audit_exterior();	
			set_default_config();
		 }
private: System::Void button22_Click(System::Object^  sender, System::EventArgs^  e) {
			audit_interior();
			set_default_config();
		 }

private: System::Void updatesButton_Click(System::Object^  sender, System::EventArgs^  e) {
			if (String::IsNullOrEmpty(mysettings.get_textFsdsxtweak()))
			{
				MessageBox::Show("You have not set the location of FSDSxTweak!", "Failed to search for updates", MessageBoxButtons::OK, MessageBoxIcon::Error);
				return;
			}		
			if (String::IsNullOrEmpty(mysettings.get_textFsds()))
			{
				MessageBox::Show("You have not set the location of FSDS!", "Failed to search for updates", MessageBoxButtons::OK, MessageBoxIcon::Error);
				return;
			}	
			if (String::IsNullOrEmpty(mysettings.get_textFsdsxedit()))
			{
				MessageBox::Show("You have not set the location of FSDSxTweak_Edit!", "Failed to search for updates", MessageBoxButtons::OK, MessageBoxIcon::Error);
				return;
			}	
			check_new_ver();
			update_window->ShowDialog();
		 }
private: System::Void button23_Click(System::Object^  sender, System::EventArgs^  e) {
			try
			{
				System::Diagnostics::Process::Start(FORUM_LOCATION);
			}
			catch(Exception^ e)
			{

			}
		 }
private: System::Void button24_Click(System::Object^  sender, System::EventArgs^  e) {
	 	openFileDialog1->DefaultExt = L"exe";
		openFileDialog1->Filter = "executables|*.exe|All files|*.*";	
		openFileDialog1->ReadOnlyChecked = true;
		openFileDialog1->CheckFileExists = true;
		openFileDialog1->Title = L"FSDSxTweak_edit location";		
	if (!String::IsNullOrEmpty(mysettings.get_textFsdsxedit()))	
		openFileDialog1->InitialDirectory = System::IO::Path::GetDirectoryName(mysettings.get_textFsdsxedit());
	else
		openFileDialog1->InitialDirectory = "";

	if ( openFileDialog1->ShowDialog() == System::Windows::Forms::DialogResult::OK )
      {        
			mysettings.set_textFsdsxedit(openFileDialog1->FileName);
      }

		 }
private: System::Void button25_Click(System::Object^  sender, System::EventArgs^  e) {
		
		if (this->folderBrowserDialog1->ShowDialog() == System::Windows::Forms::DialogResult::OK )
		{        
				mysettings.set_textCleanup(this->folderBrowserDialog1->SelectedPath);
		}

		 }
private: System::Void checkCleanBackups_CheckedChanged(System::Object^  sender, System::EventArgs^  e) {
			 if (mysettings.get_checkCleanBackups())
			 {
				 mysettings.set_textCleanupEnabled(true);
				 mysettings.set_button25Enabled(true);
			 }
			 else
			 {
				 mysettings.set_textCleanupEnabled(false);
				 mysettings.set_button25Enabled(false);
			 }
		 }
private: System::Void button26_Click(System::Object^  sender, System::EventArgs^  e) {
			 clean_aircraft_cfg_backups();
			 clean_model_backups();			 
		 }
private: System::Void checkBox1_CheckedChanged(System::Object^  sender, System::EventArgs^  e) {
			 if (button27->Enabled)
				 button27->Enabled = false;
			 else
				 button27->Enabled = true;

			 if (button28->Enabled)
				 button28->Enabled = false;
			 else
				 button28->Enabled = true;

			 if (textBox13->Enabled)
				 textBox13->Enabled = false;
			 else
				 textBox13->Enabled = true;			

			 if (textBox14->Enabled)
				 textBox14->Enabled = false;
			 else
				 textBox14->Enabled = true;
		 }
private: System::Void button27_Click(System::Object^  sender, System::EventArgs^  e) {
 	openFileDialog1->DefaultExt = L"cfg";
	openFileDialog1->Filter = "CFG files|*.cfg|All files|*.*";
	openFileDialog1->ReadOnlyChecked = false;
	openFileDialog1->CheckFileExists = false;
	openFileDialog1->Title = L"Aircraft.cfg file to modify";

	openFileDialog1->FileName = L"";	
	if (!String::IsNullOrEmpty(textBox13->Text))	
		openFileDialog1->InitialDirectory = System::IO::Path::GetDirectoryName(textBox13->Text);
	else
		openFileDialog1->InitialDirectory = "";

	if ( openFileDialog1->ShowDialog() == System::Windows::Forms::DialogResult::OK )
      {        
			textBox13->Text = openFileDialog1->FileName;
      }

		 }
private: System::Void button28_Click(System::Object^  sender, System::EventArgs^  e) {
	openFileDialog1->DefaultExt = L"cfg";
	openFileDialog1->Filter = "CFG files|*.cfg|All files|*.*";
	openFileDialog1->ReadOnlyChecked = false;
	openFileDialog1->CheckFileExists = false;
	openFileDialog1->Title = L"Source Aircraft.cfg file to use";

	openFileDialog1->FileName = L"";	
	if (!String::IsNullOrEmpty(textBox14->Text))	
		openFileDialog1->InitialDirectory = System::IO::Path::GetDirectoryName(textBox14->Text);
	else
		openFileDialog1->InitialDirectory = "";

	if ( openFileDialog1->ShowDialog() == System::Windows::Forms::DialogResult::OK )
      {        
			textBox14->Text = openFileDialog1->FileName;
      }
		 }
private: System::Void Form1_FormClosing(System::Object^  sender, System::Windows::Forms::FormClosingEventArgs^  e) {
			 if (File::Exists("t3mp0rary_w0rkspac3.twk"))
				remove("t3mp0rary_w0rkspac3.twk");
			 set_default_config();
		 }
private: System::Void openToolStripMenuItem_Click(System::Object^  sender, System::EventArgs^  e) {
	openFileDialog1->DefaultExt = L"xcf";	
	openFileDialog1->Filter = "Launcher configs|*.xcf|All files|*.*";
	openFileDialog1->ReadOnlyChecked = false;
	openFileDialog1->CheckFileExists = true;
	openFileDialog1->Title = L"Launcher config (xcf) to open";
	if ( openFileDialog1->ShowDialog() == System::Windows::Forms::DialogResult::OK )
      {        
			read_config(openFileDialog1->FileName);
			this->SetStatusStripText(String::Format("Opened {0}.", openFileDialog1->FileName));
      }
		 }
private: System::Void saveToolStripMenuItem_Click(System::Object^  sender, System::EventArgs^  e) {
	saveFileDialog1->DefaultExt = L"xcf";	
	saveFileDialog1->Filter = "Launcher configs|*.xcf|All files|*.*";	
	saveFileDialog1->Title = L"Save launcher config (xcf) file";
	if ( saveFileDialog1->ShowDialog() == System::Windows::Forms::DialogResult::OK )
      {        
			write_config(saveFileDialog1->FileName);
			set_default_config();
			this->SetStatusStripText(String::Format("Saved {0}.", saveFileDialog1->FileName));
      } 			 			 

		 }
private: System::Void exitToolStripMenuItem_Click(System::Object^  sender, System::EventArgs^  e) {
			 this->Close();
		 }
private: System::Void cleanBackupsToolStripMenuItem_Click(System::Object^  sender, System::EventArgs^  e) {
			 this->SetStatusStripText("Cleaning backups...");
 			 int a = clean_aircraft_cfg_backups();
			 int m = clean_model_backups();			 

			 if (!a && !m)
			 {
				this->SetStatusStripText("Failed to clean aircraft.cfg and model backups.");
				return;
			 }

			 if (a == 0)
			 {
				 this->SetStatusStripText("Failed to clean aircraft.cfg backups.");
				 return;
			 }

			 if (m == 0)
			 {
				 this->SetStatusStripText("Failed to clean model backups.");
				 return;
			 }
			 
			 this->SetStatusStripText("Cleaned backups.");

		 }
private: System::Void checkForUpdatesToolStripMenuItem_Click(System::Object^  sender, System::EventArgs^  e) {
			this->SetStatusStripText("Checking for updates...");
 			if (String::IsNullOrEmpty(mysettings.get_textFsdsxtweak()))
			{
				MessageBox::Show("You have not set the location of FSDSxTweak!", "Failed to search for updates", MessageBoxButtons::OK, MessageBoxIcon::Error);
				this->SetStatusStripText("Failed to check for updates.");
				return;
			}		
			if (String::IsNullOrEmpty(mysettings.get_textFsds()))
			{
				MessageBox::Show("You have not set the location of FSDS!", "Failed to search for updates", MessageBoxButtons::OK, MessageBoxIcon::Error);
				this->SetStatusStripText("Failed to check for updates.");
				return;
			}	
			if (String::IsNullOrEmpty(mysettings.get_textFsdsxedit()))
			{
				MessageBox::Show("You have not set the location of FSDSxTweak_Edit!", "Failed to search for updates", MessageBoxButtons::OK, MessageBoxIcon::Error);
				this->SetStatusStripText("Failed to check for updates.");
				return;
			}	
			
			update_window->clear_text();
			int retcode = check_new_ver();		
			if (retcode == 0)
			{
				this->SetStatusStripText("Failed to check for updates.");
				return;
			}

			if (retcode == 1)
			{
				this->SetStatusStripText("Checked for updates.");
				update_window->ShowDialog();
				return;
			}

			if (retcode == 2)
			{
				this->SetStatusStripText("Partial failure on checking for updates.");
				update_window->ShowDialog();
				return;
			}
			
		 }
private: System::Void manualToolStripMenuItem_Click(System::Object^  sender, System::EventArgs^  e) {
			 		
		this->SetStatusStripText("Opening manual...");	
		if (String::IsNullOrEmpty(mysettings.get_textFsdsxtweak()))
		{
			MessageBox::Show("You have not set the location of FSDSxTweak!", "Failed to view file", MessageBoxButtons::OK, MessageBoxIcon::Error);
			this->SetStatusStripText("Failed to open manual.");
			return;
		}		
				
		String^ pdf_readme = System::IO::Path::GetDirectoryName(mysettings.get_textFsdsxtweak());		
		pdf_readme = System::String::Concat(pdf_readme, "\\fsdsxtweak.pdf");

		//preference: pdf, txt, txt2

		if (File::Exists(pdf_readme))
		{
			try
			{
				System::Diagnostics::Process::Start(pdf_readme);
				this->SetStatusStripText("Opened manual.");
			}
			catch(Exception^ e)
			{
				this->SetStatusStripText("Failed to open manual.");
			}
		}
		else
		{
			MessageBox::Show("Could not find FSDSxTweak.pdf", "File loading error", MessageBoxButtons::OK, MessageBoxIcon::Error);
			this->SetStatusStripText("Failed to open manual.");
		}

		 }
private: System::Void forumToolStripMenuItem_Click(System::Object^  sender, System::EventArgs^  e) {
			this->SetStatusStripText("Opening forum...");
 			try
			{
				System::Diagnostics::Process::Start(FORUM_LOCATION);
				this->SetStatusStripText("Opened forum.");
			}
			catch(Exception^ e)
			{
				MessageBox::Show("Could not open the Forum page.", "Browser spawn error", MessageBoxButtons::OK, MessageBoxIcon::Error);
				this->SetStatusStripText("Failed to open forum.");
			}

		 }
private: System::Void aboutToolStripMenuItem_Click(System::Object^  sender, System::EventArgs^  e) {
			 this->help_about.ShowDialog();
		 }

private: System::Void developmetnBlogToolStripMenuItem_Click(System::Object^  sender, System::EventArgs^  e) {
			this->SetStatusStripText("Opening blog...");
  			try
			{
				System::Diagnostics::Process::Start("http://davenunez.wordpress.com");
				this->SetStatusStripText("Opened blog.");
			}
			catch(Exception^ e)
			{
				MessageBox::Show("Could not open the development blog", "Browser spawn error", MessageBoxButtons::OK, MessageBoxIcon::Error);
				this->SetStatusStripText("Failed to open blog.");
			}

		 }

[assembly:RegistryPermissionAttribute(SecurityAction::RequestMinimum,
	ViewAndModify="HKEY_CURRENT_USER")];
private: int kfg_associate()
		 {
			 //hkey_classes_root
			//.kfg (default) fsdsxtweak_kfg
			//fsdsxtweak_kfg
			//	shell
			//		open
			//			command	(default) path %1

			if (String::IsNullOrEmpty(mysettings.get_textFsdsxedit()))
			{				
				return 2;
			}

			RegistryKey^ regkey = Registry::CurrentUser->CreateSubKey("software\\classes\\.kfg");
			if(!regkey)
			{
				this->SetStatusStripText("Failed to create registry key.");
				return 0;
			}
			regkey->SetValue("", "fsdsxtweak_kfg");
			regkey->Close();

			regkey = Registry::CurrentUser->CreateSubKey("software\\classes\\fsdsxtweak_kfg\\shell\\open\\command");
			if(!regkey)
			{
				this->SetStatusStripText("Failed to create registry key.");
				return 0;
			}
			String^ data = String::Format("{0} \"%1\"", mysettings.get_textFsdsxedit());
			regkey->SetValue("", data);
			regkey->Close();

			return 1;
		 }

[assembly:RegistryPermissionAttribute(SecurityAction::RequestMinimum,
	ViewAndModify="HKEY_CURRENT_USER")];
private: void remove_kfg_associate()
		 {
			 try
			 {
			Registry::CurrentUser->DeleteSubKeyTree("software\\classes\\.kfg");			
			Registry::CurrentUser->DeleteSubKeyTree("software\\classes\\fsdsxtweak_kfg");			
			 }
			 catch (Exception^ e)
			 {
				 this->SetStatusStripText("Failed to remove registry key.");
			 }
		 }

private: System::Void associateKFGFilesWithFSDSxTweakEditToolStripMenuItem1_Click(System::Object^  sender, System::EventArgs^  e) {
			 if (associateKFGFilesWithFSDSxTweakEditToolStripMenuItem1->Checked)
			{
				remove_kfg_associate();
				associateKFGFilesWithFSDSxTweakEditToolStripMenuItem1->Checked = false;
			}
			else
			{
				switch(kfg_associate())
				{
					case 1:
						associateKFGFilesWithFSDSxTweakEditToolStripMenuItem1->Checked = true;
						break;
					case 2:
						MessageBox::Show("You have not set the location of FSDSxTweak_Edit!", "Failed to associate file", MessageBoxButtons::OK, MessageBoxIcon::Error);
						break;
					case 0:
						MessageBox::Show("Could not set registry keys - do you have permission to write to HKEY_CURRENT_USER?", "Failed to associate file", MessageBoxButtons::OK, MessageBoxIcon::Error);
						break;						
				}
			}


		 }
private: void set_verbose(int v)
		  {
			//HKEY hkResult;			
			//DWORD dispo;
			//wchar_t subkey[80];				
			//
			//swprintf(subkey, 80, L"software\\fsdsxtweak");
			//long retval = RegCreateKeyEx(HKEY_LOCAL_MACHINE, subkey, 0, NULL, REG_OPTION_NON_VOLATILE, KEY_ALL_ACCESS, NULL, (PHKEY)(&hkResult), &dispo);
			//if (retval != ERROR_SUCCESS)
			//{							
			//	return;
			//}
			//		
			//int val = v;
			//retval = RegSetValueExA(hkResult, "compile_verbose", 0, REG_DWORD, (const BYTE*)(&val), sizeof(int));
			//if (retval != ERROR_SUCCESS)
			//{				
			//	return;
			//}
			RegistryKey^ regkey = Registry::CurrentUser->CreateSubKey("Software\\FSDSxTweak\\FSDSxTweak_Plugin");
			regkey->SetValue("verbose", mysettings.verbose);			
		  }

private: System::Void keepcompileWindowsOpenToolStripMenuItem_Click(System::Object^  sender, System::EventArgs^  e) {
			 if (keepcompileWindowsOpenToolStripMenuItem->Checked)
			 {				 
				 mysettings.verbose = 0;
				 keepcompileWindowsOpenToolStripMenuItem->Checked = false;
				 			 
			 }
			 else
			 {
				 mysettings.verbose = 1;
				 keepcompileWindowsOpenToolStripMenuItem->Checked = true;
			 }
			 
			 set_verbose(mysettings.verbose);
			 
		 }
private: System::Void newToolStripMenuItem_Click(System::Object^  sender, System::EventArgs^  e) {
			 this->SetStatusStripText("Creating new session...");
			 if (MessageBox::Show("Start a new session? All unsaved changes will be lost.", "New session", Windows::Forms::MessageBoxButtons::OKCancel) == System::Windows::Forms::DialogResult::OK)
			 {
				 clear_gui();
				this->SetStatusStripText("Ready.");
			 }
			 else
			 {
				 this->SetStatusStripText("Creating new session cancelled.");
			 }
		 }
private: System::Void testToolStripMenuItem_Click(System::Object^  sender, System::EventArgs^  e) {
			 set_default_config();
		 }
private: System::Void generalSettingsToolStripMenuItem_Click(System::Object^  sender, System::EventArgs^  e) {
			 this->mysettings.ShowDialog();
		 }
private: System::Void textBox2_TextChanged(System::Object^  sender, System::EventArgs^  e) {
			edit_buttons_update();			 
		 }
private: System::Void textBox3_TextChanged(System::Object^  sender, System::EventArgs^  e) {
			edit_buttons_update();
		 }

private: System::Void textExtPostBatch_TextChanged(System::Object^  sender, System::EventArgs^  e) {
			 edit_buttons_update();
		 }
private: System::Void textExtPreBatch_TextChanged_1(System::Object^  sender, System::EventArgs^  e) {
			 edit_buttons_update();
		 }
private: System::Void button4_Click_2(System::Object^  sender, System::EventArgs^  e) {
			 this->exterior_advanced.SetTexted(mysettings.get_textTexted());
			 this->exterior_advanced.ShowDialog();
		 }
private: System::Void button6_Click_2(System::Object^  sender, System::EventArgs^  e) {
			 this->interior_advanced.SetTexted(mysettings.get_textTexted());
			 this->interior_advanced.ShowDialog();
		 }
private: System::Void button13_Click_1(System::Object^  sender, System::EventArgs^  e) {
			drawcallmonitor(String::Format("\"{0}\"", this->textBox4->Text));
			set_default_config();
		 }
private: System::Void button14_Click_1(System::Object^  sender, System::EventArgs^  e) {
			drawcallmonitor(String::Format("\"{0}\"", this->textBox5->Text));
			set_default_config();
		 }

private: String^ LastMessage;
private: void SetStatusStripText(String^ s)
		{
			this->statusStrip1->Items[0]->Text = s;
			this->LastMessage = s;
		}

private: int textbox_error_signal(System::Windows::Forms::TextBox^ textBox)
		 {			
			textBox->BackColor = SystemColors::Window;
			if (String::IsNullOrEmpty(textBox->Text))
			 {
				 textBox->BackColor = System::Drawing::Color::Red;
				 return 0;
			 }
			 else
			 {
				 if (!(IO::File::Exists(textBox->Text)))
				 {
					 textBox->BackColor = System::Drawing::Color::Red;
					 return 0;
				 }
			 }
			
			return 1;
		 }

private: int textbox_error_signal_isdir(System::Windows::Forms::TextBox^ textBox)
		 {			
			textBox->BackColor = SystemColors::Window;
			if (String::IsNullOrEmpty(textBox->Text))
			 {
				 textBox->BackColor = System::Drawing::Color::Red;
				 return 0;
			 }
			 else
			 {
				 if (IO::Directory::Exists(textBox->Text))
				 {
					 textBox->BackColor = System::Drawing::Color::Red;
					 return 0;
				 }
			 }
			
			return 1;
		 }

private: System::Void timerCheckFiles_Tick(System::Object^  sender, System::EventArgs^  e) {
			 
			 //exterior
			 int extCode = 1;
			 extCode *= textbox_error_signal(this->textBox2);
			 extCode *= textbox_error_signal(this->textBox3);
					 
			 //Check that we are not pointing the final model at a dir name 
			 extCode *= textbox_error_signal_isdir(textBox4);

			 //interior
			 int intCode = 1;
			 intCode *= textbox_error_signal(this->textBox6);
			 intCode *= textbox_error_signal(this->textBox7);

			 //Check that we are not pointing the final model at a dir name 
			 intCode *= textbox_error_signal_isdir(textBox5);

			 // aircraft.cfg mods
			 int cfgCode = 1;

			 if (this->checkBox1->Checked)
			 {
				 cfgCode *= textbox_error_signal(this->textBox13);
				 cfgCode *= textbox_error_signal(this->textBox14);
			 }

			 //ghost buttons as appropriate
			 if (extCode)
			 {				
				 this->button1->Enabled = true;				 
			 }
			 else
			 {				 
				 this->button1->Enabled = false;				 
			 }

			 if (intCode)
			 {				
				 this->button12->Enabled = true;				 
			 }
			 else
			 {
				 this->button12->Enabled = false;				 
			 }

			 if (!extCode || !intCode)
			 {
				 this->button3->Enabled = false;
			 }
			 else
			 {
				this->button3->Enabled = true;
			 }

			 if ((this->checkBox1->Checked) && (!cfgCode))
			 {				 
				 this->button1->Enabled = false;
				 this->button12->Enabled = false;
				 this->button3->Enabled = false;
			 }			 
		 }
};
};

