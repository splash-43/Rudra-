CC = gcc

CFLAGS = -Wall -Wextra -g

TARGET = rudra

all:
	$(CC) main.c -o $(TARGET) $(CFLAGS)

run:
	./$(TARGET)

clean:
	rm -f $(TARGET)
