#include "Student.h"
#include "../core/BookManager.h"
#include "../core/BorrowManager.h"
#include "../core/ReturnManager.h"
#include "../core/FineManager.h"
#include <iostream>

void Student::displayMenu() {
    BookManager bookManager;
    BorrowManager borrowManager;
    ReturnManager returnManager;
    FineManager fineManager;

    std::string studentId;
    std::cin.ignore();
    std::cout << "Enter your Student ID: ";
    std::getline(std::cin, studentId);

    while (true) {
        std::cout << "\n[Student Menu]" << std::endl;
        std::cout << "======================\n";
        std::cout << "1. View All Books\n";
        std::cout << "2. Borrow Book\n";
        std::cout << "3. Return Book\n";
        std::cout << "4. View Borrowed Books\n";
        std::cout << "5. View Returned Books\n";
        std::cout << "6. View Fines\n";
        std::cout << "7. Exit\n";
        std::cout << "======================\n";
        std::cout << ">>> Enter your choice: ";
        int choice;
        std::cin >> choice;

        switch (choice) {
            case 1:
                bookManager.displayBooks("data/books.csv");
                break;
            case 2:
                borrowManager.borrowBook(studentId);
                break;
            case 3:
                returnManager.returnBook(studentId);
                break;
            case 4:
                borrowManager.viewBorrowedBooks(studentId);
                break;
            case 5:
                returnManager.viewReturnRecords(studentId);
                break;
            case 6:
                fineManager.viewFines(studentId);
                break;
            case 7:
                std::cout << "Exiting student menu.\n";
                return;
            default:
                std::cout << "Invalid choice. Try again.\n";
        }
    }
}