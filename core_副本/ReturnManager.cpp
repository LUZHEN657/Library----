
#include "ReturnManager.h"
#include "BookManager.h"
#include <iostream>
#include <fstream>
#include <sstream>
#include <ctime>
#include <vector>
#include <algorithm>
#include <limits>
#include <cstdio>

void ReturnManager::returnBook(const std::string& studentId) {
    std::ifstream borrowFile("data/borrow.csv");
    std::vector<std::string> borrowedBooks;
    std::string line;

    std::cout << "\nYou have borrowed the following books:\n";

    while (std::getline(borrowFile, line)) {
        std::stringstream ss(line);
        std::string sid, bid, title, year, timestamp;
        std::getline(ss, sid, ',');
        std::getline(ss, bid, ',');
        std::getline(ss, title, ',');
        std::getline(ss, year, ',');
        std::getline(ss, timestamp, ',');

        if (sid == studentId) {
            std::cout << "Book ID: " << bid << ", Title: " << title << std::endl;
            borrowedBooks.push_back(bid);
        }
    }
    borrowFile.close();

    if (borrowedBooks.empty()) {
        std::cout << "You have no borrowed books to return.\n";
        return;
    }

    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    std::string bookId;
    std::cout << "Enter the ID of the book you want to return: ";
    std::getline(std::cin, bookId);

    bool valid = std::find(borrowedBooks.begin(), borrowedBooks.end(), bookId) != borrowedBooks.end();
    if (!valid) {
        std::cout << "Invalid book ID or not borrowed by you.\n";
        return;
    }

    std::ifstream bookFile("data/books.csv");
    std::ofstream tempBook("data/temp_books.csv");
    while (std::getline(bookFile, line)) {
        std::stringstream ss(line);
        std::string id, title, author, year, pub, subject, total, avail;
        std::getline(ss, id, ',');
        std::getline(ss, title, ',');
        std::getline(ss, author, ',');
        std::getline(ss, year, ',');
        std::getline(ss, pub, ',');
        std::getline(ss, subject, ',');
        std::getline(ss, total, ',');
        std::getline(ss, avail, ',');

        if (id == bookId) {
            int newAvail = std::stoi(avail) + 1;
            tempBook << id << "," << title << "," << author << "," << year << "," << pub << "," << subject << "," << total << "," << newAvail << "\n";
        } else {
            tempBook << line << "\n";
        }
    }
    bookFile.close();
    tempBook.close();
    std::remove("data/books.csv");
    std::rename("data/temp_books.csv", "data/books.csv");

    std::ifstream borrowIn("data/borrow.csv");
    std::ofstream borrowOut("data/temp_borrow.csv");
    while (std::getline(borrowIn, line)) {
        if (line.find(studentId + "," + bookId) == std::string::npos) {
            borrowOut << line << "\n";
        }
    }
    borrowIn.close();
    borrowOut.close();
    std::remove("data/borrow.csv");
    std::rename("data/temp_borrow.csv", "data/borrow.csv");

    std::ofstream returnFile("data/return.csv", std::ios::app);
    returnFile << studentId << "," << bookId << "," << time(0) << "\n";
    returnFile.close();

    std::cout << "Book returned successfully.\n";
}


void ReturnManager::viewReturnRecords(const std::string& studentId) {
    std::cout << "[i] viewReturnRecords() not implemented yet for student: " << studentId << std::endl;
}
