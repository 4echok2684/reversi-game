#include "MyForm.h"

#include <Windows.h>
using namespace ZhupaninIvanKursovayawinf;
using namespace System;
using namespace System::Windows::Forms;

[STAThreadAttribute]
int main(array<String^>^ args) {
	Application::SetCompatibleTextRenderingDefault(false);
	Application::EnableVisualStyles();
	ZhupaninIvanKursovayawinf::MyForm form;
	Application::Run(% form);
}