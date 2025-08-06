
#ifndef BOOKMANAGER_H
#define BOOKMANAGER_H

#include <string>

class BookManager {
public:
    void displayBooks(const std::string& filename);
    void addBook();
    void saveBook(const std::string& bookInfo);
    void searchBook(const std::string& filename);
};

#endif // BOOKMANAGER_H
