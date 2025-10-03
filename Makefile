CC = gcc
CFLAGS = -Wall -Wextra -std=c99

all: Break_Caesar Caesar_cipher Additional

Break_Caesar: Break_Caesar.c
	$(CC) $(CFLAGS) -o Break_Caesar Break_Caesar.c

Caesar_cipher: Caesar_cipher.c
	$(CC) $(CFLAGS) -o Caesar_cipher Caesar_cipher.c

Additional: Additional.c
	$(CC) $(CFLAGS) -o Additional Additional.c

clean:
	rm -f Break_Caesar Caesar_cipher Additional
