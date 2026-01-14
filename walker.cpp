#include <iostream>
#include <windows.h>

int main() {
    SetConsoleTitle("Memory Walker");
    std::cout << "Looking for 'Memory Victim'..." << std::endl;

    HWND hWindow = FindWindow(NULL, "Memory Victim");
    
    if (hWindow == NULL) {
        std::cout << "Failed to find window! Make sure victim.cpp is running." << std::endl;
        system("pause");
        return 1;
    }

    std::cout << "Found Window!" << std::endl;

    DWORD processId = 0;
    GetWindowThreadProcessId(hWindow, &processId);

    std::cout << "Found Process ID: " << processId << std::endl;

    HANDLE hProcess = OpenProcess(PROCESS_ALL_ACCESS, FALSE, processId);

    if (hProcess == NULL) {
        std::cout << "Failed to open process! Error: " << GetLastError() << std::endl;
        std::cout << "Try running as Administrator." << std::endl;
        system("pause");
        return 1;
    }

    std::cout << "Successfully opened process! Handle: " << hProcess << std::endl;
    
    // Cleanup
    CloseHandle(hProcess);
    
    std::cout << "Press any key to exit..." << std::endl;
    system("pause > nul");
    
    return 0;
}
