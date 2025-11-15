#include <iostream>
#include <windows.h>
#include <conio.h>

using namespace std;

//int main(int argc,char *argv[])
//{
//    int i;
//    cout << "strart";
//    cout << "name:";
//    cout << argv[0] << endl;
//    for (int i = 1; i < argc; i++)
//    {
//        cout << "praram" << i << "=" << argv[i] << endl;
//    }
//    cout << "press to finish";
//    _getch();
//    return 0;
//}


int main()
{
    int key = 0;
    wchar_t AppName_Notepad[] = L"C:\\Program Files\\Notepad++\\notepad++.exe";
    wchar_t AppName_Word[] = L"C:\\Program Files\\Microsoft Office\\root\\Office16\\WINWORD.EXE";
    wchar_t AppName_Excel[] = L"C:\\Program Files\\Microsoft Office\\root\\Office16\\EXCEL.EXE";
    wchar_t AppName_Paint[] = L"C:\\WINDOWS\\system32\\mspaint.exe";
    STARTUPINFO si;
    PROCESS_INFORMATION piApp_note[100];
    PROCESS_INFORMATION piApp_word;
    PROCESS_INFORMATION piApp_excel;
    PROCESS_INFORMATION piApp_paint;
    ZeroMemory(&si, sizeof(si));

    si.cb = sizeof(si);
   
    key = _getch();
    
    for (int i = 0; i < 100; i++)
    {
        if (key == 49)
        {
            CreateProcess(AppName_Notepad, NULL, NULL, NULL, FALSE, CREATE_NEW_CONSOLE, NULL, NULL, &si, &piApp_note[i]);
            key = 0;
        }
    }
   
    if (key == 50)
    {
        CreateProcess(AppName_Word, NULL, 0, NULL, FALSE, CREATE_NEW_CONSOLE, NULL, NULL, &si, &piApp_word);
        key = 0;
        WaitForSingleObject(piApp_word.hProcess, INFINITE);
    }
    else if(key == 51){
        CreateProcess(AppName_Excel, NULL, NULL, NULL, FALSE, CREATE_NEW_CONSOLE, NULL, NULL, &si, &piApp_excel);
        key = 0;
        WaitForSingleObject(piApp_excel.hProcess, INFINITE);
    }
    else if (key == 52) {
        CreateProcess(AppName_Paint, NULL, NULL, NULL, FALSE, CREATE_NEW_CONSOLE, NULL, NULL, &si, &piApp_paint);
        key = 0;
        WaitForSingleObject(piApp_paint.hProcess, INFINITE);
    }
    int key1=0;
    while (key1 != 'c')
    {
        key1 = _getch();
    }
    TerminateProcess(piApp_note[0].hProcess, 0);
    for (int i = 0; i < 100; i++)
    {
        WaitForSingleObject(piApp_note[i].hProcess, INFINITE);
    }
    

    CloseHandle(piApp_note[0].hThread);
    CloseHandle(piApp_note[0].hProcess);
    
    
    
    
}
