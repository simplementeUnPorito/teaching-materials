CC = gcc
CFLAGS = -Wall -Wextra -Wpedantic -std=c11

mini_shell: main.o commands.o tokenizer.o
	$(CC) $(CFLAGS) -o mini_shell main.o commands.o tokenizer.o

main.o: main.c commands.h
	$(CC) $(CFLAGS) -c main.c

commands.o: commands.c commands.h tokenizer.h
	$(CC) $(CFLAGS) -c commands.c

tokenizer.o: tokenizer.c tokenizer.h
	$(CC) $(CFLAGS) -c tokenizer.c

clean:
	rm -f *.o mini_shell
