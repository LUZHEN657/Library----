#include <iostream>
#include <string>
#include "BookManager.h"
#include "BorrowManager.h"
#include "ReturnManager.h"
#include "FineManager.h"
#include "../users/StudentManager.h"

using namespace std;


void studentMenu(const std::string& studentId) {
    FineManager fm;
    fm.autoCalculateFines();

    std::string choice;
    while (true) {
        std::cout << "\n===== Student Menu =====" << std::endl;
        std::cout << "1. View All Books" << std::endl;
        std::cout << "2. Borrow a Book" << std::endl;
        std::cout << "3. Return a Book" << std::endl;
        std::cout << "4. Search for a Book" << std::endl;
        std::cout << "5. View Fines" << std::endl;
        std::cout << "6. Exit" << std::endl;
        std::cout << "Enter your choice: ";
        std::getline(std::cin, choice);

        if (choice == "1") {
            BookManager bm;
            bm.displayBooks("data/books.csv");
        } else if (choice == "2") {
            BorrowManager br;
            br.borrowBook(studentId);
        } else if (choice == "3") {
            ReturnManager rm;
            rm.returnBook(studentId);
        } else if (choice == "4") {
            std::cout << "🔍 Search not implemented in this version." << std::endl;
        } else if (choice == "5") {
            fm.viewFines(studentId);
        } else if (choice == "6") {
            break;
        } else {
            std::cout << "Invalid choice. Try again." << std::endl;
        }
    }
}
