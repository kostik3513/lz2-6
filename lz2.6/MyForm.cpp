#include "MyForm.h"

#include <Windows.h>
using namespace lz26; // Project name
int WINAPI WinMain(HINSTANCE, HINSTANCE, LPSTR, int) {
    Application::EnableVisualStyles();
    Application::SetCompatibleTextRenderingDefault(false);
    Application::Run(gcnew MyForm);
    return 0;
    // Підключення необхідних просторів імен
    using namespace System;
}