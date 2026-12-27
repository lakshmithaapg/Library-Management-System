#include "library.h"

struct Book books[MAX_BOOKS];
struct Issue issues[MAX_ISSUES];
int bookCount = 0;
int issueCount = 0;
int nextIssueID = 1;

int findBook(int id)
{
    int i;
    for (i = 0; i < bookCount; i++) {
        if (books[i].id == id)
            return i;
    }
    return -1;
}

void saveData(void)
{
    FILE *fp;

    fp = fopen("books.dat", "wb");
    if (fp == NULL) {
        printf("Unable to save books file.\n");
        return;
    }
    fwrite(&bookCount, sizeof(int), 1, fp);
    fwrite(books, sizeof(struct Book), bookCount, fp);
    fclose(fp);

    fp = fopen("issues.dat", "wb");
    if (fp == NULL) {
        printf("Unable to save issued books file.\n");
        return;
    }
    fwrite(&issueCount, sizeof(int), 1, fp);
    fwrite(issues, sizeof(struct Issue), issueCount, fp);
    fclose(fp);

    printf("Data saved successfully!\n");
}

void loadData(void)
{
    FILE *fp;
    int i;

    fp = fopen("books.dat", "rb");
    if (fp != NULL) {
        if (fread(&bookCount, sizeof(int), 1, fp) != 1 ||
            bookCount < 0 || bookCount > MAX_BOOKS) {
            bookCount = 0;
        } else {
            fread(books, sizeof(struct Book), bookCount, fp);
        }
        fclose(fp);
    }

    fp = fopen("issues.dat", "rb");
    if (fp != NULL) {
        if (fread(&issueCount, sizeof(int), 1, fp) != 1 ||
            issueCount < 0 || issueCount > MAX_ISSUES) {
            issueCount = 0;
        } else {
            fread(issues, sizeof(struct Issue), issueCount, fp);
        }
        fclose(fp);
    }

    for (i = 0; i < issueCount; i++) {
        if (issues[i].issueID >= nextIssueID)
            nextIssueID = issues[i].issueID + 1;
    }
}
