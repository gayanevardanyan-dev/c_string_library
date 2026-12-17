CC = cc
CFLAGS = -std=c11 -Wall -Wextra -Wpedantic -Werror
TARGET = string_test
SOURCES = main.c string_utils.c

all: $(TARGET)

$(TARGET): $(SOURCES) string_utils.h
	$(CC) $(CFLAGS) $(SOURCES) -o $(TARGET)

test: $(TARGET)
	./$(TARGET)

clean:
	rm -f $(TARGET)

.PHONY: all test clean
