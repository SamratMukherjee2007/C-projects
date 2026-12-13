CC = gcc
CFLAGS = -Wall -Wextra -g
LDLIBS = -lm

calculator: src/main.c
	$(CC) $(CFLAGS) -o calculator src/main.c $(LDLIBS)

clean:
	rm -f calculator calculator.exe
