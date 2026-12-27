#ifndef LIBRARY_H
#define LIBRARY_H

#include <stdio.h>
#include <string.h>
#include <time.h>

#define MAX_BOOKS 100
#define MAX_ISSUES 500

struct Book {
    int id;
    char title[50];
    char author[50];
    int quantity;
};

struct Issue {
    int issueID;
    int bookID;
    int userID;
    char userName[50];
    time_t issueDate;
    time_t dueDate;
    time_t returnDate;
    int fine;
};

extern struct Book books[MAX_BOOKS];
extern struct Issue issues[MAX_ISSUES];
extern int bookCount;
extern int issueCount;
extern int nextIssueID;

int readInt(char message[]);
void readString(char message[], char value[], int size);
time_t todayDate(void);
void showDate(time_t date);
int findBook(int id);
void saveData(void);
void loadData(void);

void addBook(void);
void updateBook(void);
void removeBook(void);
void searchBook(void);
void viewBooks(void);
void issueBook(void);
void returnBook(void);
void listIssuedBooks(void);

#endif
