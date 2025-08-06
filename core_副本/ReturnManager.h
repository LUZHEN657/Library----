#ifndef RETURN_MANAGER_H
#define RETURN_MANAGER_H

#include <string>

class ReturnManager {
public:
    void returnBook(const std::string& studentId);
    void viewReturnRecords(const std::string& studentId);
};

#endif
