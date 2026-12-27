CC = gcc
CFLAGS = -Wall -Wextra -std=c11
TARGET = library

SOURCES = main.c data.c utils.c add_book.c update_book.c remove_book.c \
          search_book.c view_books.c issue_book.c return_book.c list_issued.c

OBJECTS = $(SOURCES:.c=.o)

$(TARGET): $(OBJECTS)
	$(CC) $(CFLAGS) -o $(TARGET) $(OBJECTS)

%.o: %.c library.h
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJECTS) $(TARGET)

run: $(TARGET)
	./$(TARGET)

.PHONY: clean run
