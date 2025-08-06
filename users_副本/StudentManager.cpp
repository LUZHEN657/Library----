
#include "StudentManager.h"
#include <fstream>
#include <iostream>

void StudentManager::registerStudent() {
    std::string id, name, password;
    std::cout << "Enter Student ID: ";
    std::getline(std::cin, id);
    std::cout << "Enter Name: ";
    std::getline(std::cin, name);
    std::cout << "Enter Password: ";
    std::getline(std::cin, password);

    std::ofstream file("data/students.csv", std::ios::app);
    file << id << "," << name << "," << password << "\n";
    file.close();
    std::cout << "✅ Student registered successfully!\n";
}

#include <sstream>



bool StudentManager::loginStudent(std::string& outId) {
    std::string name, password;
    std::cout << "Enter Name: ";
    std::getline(std::cin, name);
    std::cout << "Enter Password: ";
    std::getline(std::cin, password);

    std::ifstream file("data/students.csv");
    std::string line;
    while (std::getline(file, line)) {
        std::stringstream ss(line);
        std::string id, fileName, filePass;
        std::getline(ss, id, ',');
        std::getline(ss, fileName, ',');
        std::getline(ss, filePass, ',');

        if (fileName == name && filePass == password) {
            outId = id;
            return true;
        }
    }
    return false;
}
