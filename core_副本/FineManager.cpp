
#include "FineManager.h"
#include <iostream>
#include <fstream>
#include <sstream>
#include <iomanip>

void FineManager::autoCalculateFines() {
    // placeholder implementation
    std::cout << "Auto calculating fines..." << std::endl;
}

void FineManager::viewFines(const std::string& studentId) {
    std::ifstream file("data/fines.csv");
    if (!file.is_open()) {
        std::cerr << "Failed to open data/fines.csv\n";
        return;
    }

    std::string line;
    std::getline(file, line); // skip header
    std::cout << "========= Fines for Student: " << studentId << " =========\n";
    while (std::getline(file, line)) {
        std::stringstream ss(line);
        std::string id, bookId, fineStr;
        std::getline(ss, id, ',');
        std::getline(ss, bookId, ',');
        std::getline(ss, fineStr, ',');
        if (id == studentId) {
            try {
                double fine = std::stod(fineStr);
                std::cout << "Book: " << bookId << " | Fine: $" << std::fixed << std::setprecision(2) << fine << std::endl;
            } catch (...) {
                std::cerr << "Invalid fine amount: " << fineStr << std::endl;
            }
        }
    }
    file.close();
}

void FineManager::calculateFine(const std::string& studentId) {
    std::cout << "Calculating fine for: " << studentId << std::endl;
}

void FineManager::viewAllFines() {
    std::ifstream file("data/fines.csv");
    if (!file.is_open()) {
        std::cerr << "Failed to open data/fines.csv\n";
        return;
    }

    std::string line;
    std::getline(file, line); // skip header
    std::cout << "========= All Fines =========\n";
    while (std::getline(file, line)) {
        std::stringstream ss(line);
        std::string studentId, bookId, fineStr;
        std::getline(ss, studentId, ',');
        std::getline(ss, bookId, ',');
        std::getline(ss, fineStr, ',');
        try {
            double fine = std::stod(fineStr);
            std::cout << "Student: " << studentId << " | Book: " << bookId << " | Fine: $" << std::fixed << std::setprecision(2) << fine << std::endl;
        } catch (...) {
            std::cerr << "Invalid fine amount: " << fineStr << std::endl;
        }
    }
    file.close();
}
