#include "../core/BookManager.h"
#include "BorrowManager.h"
#include <iostream>
#include <fstream>
#include <sstream>
#include <ctime>



void BorrowManager::viewBorrowedBooks(const std::string& studentId) {
    std::ifstream file("data/borrow.csv");
    std::string line;

    std::cout << "\n[Borrowed Books]\n";
    std::cout << "==============================\n";

    while (std::getline(file, line)) {
        std::stringstream ss(line);
        std::string id, bookId, date;
        std::getline(ss, id, ',');
        std::getline(ss, bookId, ',');
        std::getline(ss, date, ',');

        if (id == studentId) {
            std::cout << "Book ID: " << bookId << " | Date: " << date << "\n";
        }
    }

    file.close();
    std::cout << "==============================\n";
}

#include <sstream>
#include <limits>

bool BorrowManager::isStudentValid(const std::string& id) {
    std::ifstream file("data/students.csv");
    std::string line;
    while (std::getline(file, line)) {
        std::stringstream ss(line);
        std::string sid;
        std::getline(ss, sid, ',');
        if (sid == id) return true;
    }
    return false;
}





#include <algorithm>

void BorrowManager::borrowBook(const std::string& studentId) {
    if (!isStudentValid(studentId)) {
        std::cout << "Invalid student ID.\n";
        return;
    }

    BookManager bm;
    bm.displayBooks("data/books.csv");

    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    std::string input;
    std::cout << "Enter the ID or Title of the book you want to borrow: ";
    std::getline(std::cin, input);

    // 标准化为小写
    std::string lowered_input = input;
    std::transform(lowered_input.begin(), lowered_input.end(), lowered_input.begin(), ::tolower);

    std::ifstream infile("data/books.csv");
    std::ofstream temp("data/temp_books.csv");
    std::ofstream borrowfile("data/borrow.csv", std::ios::app);
    std::string line;
    bool found = false;

    while (std::getline(infile, line)) {
        std::stringstream ss(line);
        std::string id, title, author, year, publisher, subject, total, available;
        std::getline(ss, id, ',');
        std::getline(ss, title, ',');
        std::getline(ss, author, ',');
        std::getline(ss, year, ',');
        std::getline(ss, publisher, ',');
        std::getline(ss, subject, ',');
        std::getline(ss, total, ',');
        std::getline(ss, available, ',');

        std::string line_lower = id + " " + title;
        std::transform(line_lower.begin(), line_lower.end(), line_lower.begin(), ::tolower);

        if (!found && line_lower.find(lowered_input) != std::string::npos && std::stoi(available) > 0) {
            int avail = std::stoi(available) - 1;
            temp << id << "," << title << "," << author << "," << year << "," << publisher << "," << subject << "," << total << "," << avail << "\n";
            borrowfile << studentId << "," << id << "," << title << "," << year << "," << time(0) << "\n";
            found = true;
            std::cout << "Book borrowed successfully!\n";
        } else {
            temp << line << "\n";
        }
    }

    infile.close();
    temp.close();
    borrowfile.close();

    if (!found) {
        std::cout << "Book not found or unavailable.\n";
    } else {
        std::remove("data/books.csv");
        std::rename("data/temp_books.csv", "data/books.csv");
    }
}
