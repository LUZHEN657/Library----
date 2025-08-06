#include "UserService.h"
#include "Student.h"
#include "Librarian.h"
#include <iostream>
#include <string>

void UserService::login() {
    std::string role;
    std::cout << "Enter your role (student/librarian): ";
    std::cin >> role;

    if (role == "student") {
        Student s;
        s.displayMenu();
    } else if (role == "librarian") {
        Librarian l;
        l.displayMenu();
    } else {
        std::cout << "Invalid role. Exiting.\n";
    }
}