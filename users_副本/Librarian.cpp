#include "Librarian.h"
#include "../core/BookManager.h"
#include "../core/FineManager.h"
#include "../core/BorrowManager.h"
#include <iostream>
#include <limits>
using namespace std;

void Librarian::displayMenu() {
    FineManager fm;
    fm.autoCalculateFines();
    BookManager bookManager;
    FineManager fineManager;
    BorrowManager borrowManager;

    while (true) {
        cout << "\n[Librarian Menu]" << endl;
        cout << "======================\n";
        cout << "1. Register Book\n";
        cout << "2. View All Books\n";
        cout << "3. Borrow Book\n";
        cout << "4. Calculate Fines\n";
        cout << "5. View All Fines\n";
        cout << "6. Exit\n";
        cout << "======================\n";
        cout << ">>> Enter your choice: ";
        int choice;
        cin >> choice;
        cin.ignore(numeric_limits<streamsize>::max(), '\n');

        switch(choice) {
            case 1:
                bookManager.addBook();
                break;
            case 2:
                bookManager.displayBooks("data/books.csv");
                break;
            case 3: {
                string sid;
                cout << "Enter student ID: ";
                getline(cin, sid);
                if (!borrowManager.isStudentValid(sid)) {
                    cout << "Invalid student ID.\n";
                } else {
                    borrowManager.borrowBook(sid);
                }
                break;
            }
            case 4: {
                string sid;
                cout << "Enter student ID to calculate fines: ";
                getline(cin, sid);
                fineManager.calculateFine(sid);
                break;
            }
            case 5:
                fineManager.viewAllFines();
                break;
            case 6:
                cout << "Exiting Librarian menu...\n";
                return;
            default:
                cout << "Invalid choice. Try again.\n";
        }
    }
}
