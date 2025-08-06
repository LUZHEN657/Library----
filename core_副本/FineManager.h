
#ifndef FINEMANAGER_H
#define FINEMANAGER_H

#include <string>

class FineManager {
public:
    void autoCalculateFines();
    void viewFines(const std::string& studentId);
    void calculateFine(const std::string& studentId);
    void viewAllFines();
};

#endif
