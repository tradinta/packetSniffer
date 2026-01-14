#include <iostream>
#include <windows.h>
#include <string>

// Global constants
const char* WINDOW_NAME = "VICTIM PROCESS"; // Note: Window title might need to be set or we search by executable name if we use CreateToolhelp32Snapshot
// For this tutorial, FindWindow searches by Title. 
// However, our victim.cpp is a console app. The window title of a console app matches the binary path or can be set.
// We will assume the user runs "victim.exe" from a standard command prompt or we might need to adjust logic to FindWindow(NULL, "path\\to\\victim.exe") or SetConsoleTitle.

int main() {
    std::cout << "=== MEMORY WALKER ===" << std::endl;
    std::cout << "Looking for victim..." << std::endl;

    // Day 2 Logic will go here:
    // 1. FindWindow
    // 2. GetWindowThreadProcessId
    // 3. OpenProcess

    // For now, just a placeholder
    std::cout << "TODO: Implement FindWindow logic." << std::endl;

    system("pause");
    return 0;
}
