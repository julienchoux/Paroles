CC = gcc
CFLAGS = -Wall -Iinclude
SRC = $(filter-out src/server.c src/client.c, $(wildcard src/*.c))
OBJ = $(patsubst src/%.c, build/%.o, $(SRC))


all:server client

client: src/client.c $(OBJ)
	$(CC) $(CFLAGS) src/client.c $(OBJ) -o client	

server: src/server.c $(OBJ)
	$(CC) $(CFLAGS) src/server.c $(OBJ) -o server


build: $(OBJ)

build/%.o: src/%.c
	@mkdir -p build
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -rf build/
	rm -f server
	rm -f client

distclean: clean
	rm -rf build