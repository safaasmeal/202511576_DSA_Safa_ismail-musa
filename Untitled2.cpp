#ifndef LIBRARYBOOK_H
#define LIBRARYBOOK_H

#include <iostream>
#include <string>
using namespace std;

class LibraryBook {
private: 
    int bookID;
    string title;
    string author;
    string borrowerName;
    int daysBorrowed;
    bool borrowStatus;

public:
    // Constructors & Destructor
    LibraryBook();
    LibraryBook(int id, string t, string a);
    ~LibraryBook();

    // Getters
    int getBookID();
    string getTitle();
    string getAuthor();
    string getBorrowerName();
    int getDaysBorrowed();
    bool getBorrowStatus();

    // Setters
    void setBookID(int id);
    void setTitle(const string& t);
    void setAuthor(const string& a);
    void setBorrowerName(const string& name);
    void setDaysBorrowed(int days);
    void setBorrowStatus(bool status);

    // Methods
    void displayBook();
    void borrowBook(const string& borrower, int days);
    void returnBook();
    bool isOverdue();
    double calculateFine();
};

#endif

