#ifndef BORROW_MANAGER_H
#define BORROW_MANAGER_H

#include <string>

class BorrowManager {
public:
    bool isStudentValid(const std::string& id);
    void borrowBook(const std::string& studentId);
    void viewBorrowedBooks(const std::string& studentId);
};

#endif
