#include <string>

#ifndef STUDENT_MANAGER_H
#define STUDENT_MANAGER_H

class StudentManager {
public:
    static void registerStudent();
    bool loginStudent(std::string& outId);
};

#endif
