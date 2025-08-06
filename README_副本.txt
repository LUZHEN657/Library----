
========================================================
          LIBRARY MANAGEMENT SYSTEM (Console Version)
========================================================

Author: [Your Name]
Version: Final
Platform: Windows (Built with MinGW + VS Code)

--------------------------------------------------------
1. DESCRIPTION
--------------------------------------------------------

This is a command-line based Library Management System written in C++. 
The system supports both librarian and student roles, and handles 
book management, borrowing/returning, fines, and user data.

--------------------------------------------------------
2. FEATURES
--------------------------------------------------------

Librarian Functions:
- Register new books
- View all books
- Automatically calculate fines
- View all fines (from fines.csv)

Student Functions:
- Login using student ID
- View all books
- Borrow a book (recorded in borrow.csv)
- Return a book (recorded in return.csv)
- Search books by title or ID
- View own fines

--------------------------------------------------------
3. FILE STRUCTURE
--------------------------------------------------------

/data/
├── books.csv         : Book catalog
├── borrow.csv        : Borrow records
├── return.csv        : Return records
├── fines.csv         : Fine records (auto-generated or manually created)
├── students.csv      : Student login information

/core/
├── BookManager.cpp/.h
├── BorrowManager.cpp/.h
├── ReturnManager.cpp/.h
├── FineManager.cpp/.h
├── menu.cpp/.h

/users/
├── Librarian.cpp/.h
├── Student.cpp/.h
├── StudentManager.cpp/.h

main.cpp              : Entry point

--------------------------------------------------------
4. HOW TO COMPILE
--------------------------------------------------------

Make sure you have installed MinGW and VS Code.
To compile the system, run the following command in the project root:

    g++ -Iusers -Icore main.cpp core/*.cpp users/*.cpp -o library_system.exe

--------------------------------------------------------
5. HOW TO RUN
--------------------------------------------------------

After successful compilation, run the executable:

    ./library_system.exe

Follow the on-screen instructions to choose your role and use system features.

Note:
- Ensure all .csv data files are placed inside the "data" folder.
- The system will read and write from these files during runtime.

--------------------------------------------------------
6. SAMPLE CREDENTIALS
--------------------------------------------------------

Sample Students (from students.csv):
- ID: S001, Name: Alice, Password: alice123
- ID: S002, Name: Bob,   Password: bob456

--------------------------------------------------------
7. NOTES
--------------------------------------------------------

- If "fines.csv" is missing or empty, the system may show "No fines found."
- Modify CSV data using a spreadsheet or text editor (e.g., Excel, Notepad++).
- Do not delete header rows from the CSV files.

--------------------------------------------------------
8. LICENSE
--------------------------------------------------------

This project is for educational purposes.
