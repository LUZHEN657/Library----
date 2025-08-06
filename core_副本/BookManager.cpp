
#include "BookManager.h"
#include <iostream>
#include <fstream>
#include <sstream>

void BookManager::addBook() {
    std::ofstream file("data/books.csv", std::ios::app);
    if (!file.is_open()) {
        std::cout << "Failed to open books.csv for writing." << std::endl;
        return;
    }

    std::string id, title, author, year, publisher, subject;
    int totalCopies;

    std::cin.ignore(); // clear input buffer
    std::cout << "Enter Book ID: ";
    std::getline(std::cin, id);
    std::cout << "Enter Book Title: ";
    std::getline(std::cin, title);
    std::cout << "Enter Author: ";
    std::getline(std::cin, author);
    std::cout << "Enter Year: ";
    std::getline(std::cin, year);
    std::cout << "Enter Publisher: ";
    std::getline(std::cin, publisher);
    std::cout << "Enter Subject: ";
    std::getline(std::cin, subject);
    std::cout << "Enter Number of Copies: ";
    std::cin >> totalCopies;
    std::cin.ignore(); // discard newline

    file << id << "," << title << "," << author << "," << year << ","
         << publisher << "," << subject << "," << totalCopies << "," << totalCopies << std::endl;

    file.close();
    std::cout << "✅ Book registered successfully!" << std::endl;
}

void BookManager::displayBooks(const std::string& filename) {
    std::ifstream file(filename);
    if (!file.is_open()) {
        std::cout << "Failed to open " << filename << std::endl;
        return;
    }

    std::string line;
    std::cout << "===========================" << std::endl;

    while (std::getline(file, line)) {
        std::stringstream ss(line);
        std::string id, title, author;
        std::getline(ss, id, ',');
        std::getline(ss, title, ',');
        std::getline(ss, author, ',');
        std::cout << "ID: " << id << " | Title: " << title << " | Author: " << author << std::endl;
    }
    std::cout << "===========================" << std::endl;

    file.close();
}
