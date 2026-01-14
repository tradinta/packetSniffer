#include <iostream>
#include <windows.h>
#include <string>

int main() {
    int health = 100;
    
    std::cout << "=== VICTIM PROCESS ===" << std::endl;
    std::cout << "Process ID: " << GetCurrentProcessId() << std::endl;
    std::cout << "Health Address: 0x" << &health << std::endl;
    std::cout << "===========================" << std::endl;
    std::cout << "Press [Space] to take damage" << std::endl;
    std::cout << "Press [Enter] to exit" << std::endl;

    while (true) {
        // Output current status
        std::cout << "Health: " << health << " (Address: 0x" << &health << ")" << std::endl;
        
        // Simple delay to make it readable and not spam CPU
        Sleep(1000);

        // Check for Spacebar press (async key state)
        if (GetAsyncKeyState(VK_SPACE) & 0x8000) {
            health -= 10;
            std::cout << "Auch! damage taken. Health is now: " << health << std::endl;
            // Debounce slightly so one press doesn't kill immediately
            Sleep(200); 
        }

        if (GetAsyncKeyState(VK_RETURN) & 0x8000) {
            break;
        }
    }

    return 0;
}
