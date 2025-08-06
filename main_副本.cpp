
#include <iostream>
#include <string>
#include <limits>
#include "users/StudentManager.h"
#include "users/Librarian.h"
#include "core/menu.h"  // 假设 studentMenu() 在 menu.h 中声明

int main() {
    while (true) {
        std::cout << "==========================\n";
        std::cout << "Welcome to Library System\n";
        std::cout << "1. Student Login\n";
        std::cout << "2. Librarian Login\n";
        std::cout << "3. Exit\n";
        std::cout << "Enter your choice: ";
        std::string choice;
        std::getline(std::cin, choice);

        if (choice == "1") {
            StudentManager sm;
            std::string studentId;
            if (sm.loginStudent(studentId)) {
                std::cout << "Login successful. Welcome, " << studentId << "!" << std::endl;
                studentMenu(studentId);
            } else {
                std::cout << "Login failed.\n";
            }
        } else if (choice == "2") {
            Librarian librarian;
            librarian.displayMenu();
        } else if (choice == "3") {
            std::cout << "Goodbye!\n";
            break;
        } else {
            std::cout << "Invalid choice.\n";
        }

        std::cout << "\nPress Enter to continue...";
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    }

    return 0;
