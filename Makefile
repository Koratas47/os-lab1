CC = gcc
CFLAGS = -Wall -Wextra -std=c11
SRC = src/main.c src/arraylist.c
OUT = build/app

all: build $(OUT)

build:
	mkdir -p build

$(OUT): $(SRC)
	$(CC) $(CFLAGS) -o $(OUT) $(SRC)

clean:
	rm -rf build
