CC = gcc
CFLAGS = -Wall -Wextra

all: multi_app

multi_app: 03_main.c 02_math_utils.c 01_math_utils.h
	$(CC) $(CFLAGS) 03_main.c 02_math_utils.c -o multi_app

clean:
	rm -f multi_app
