CC = gcc
CFLAGS = -Wall -g
SRC = src/main.c src/exploracao.c src/sala.c src/arvore_binaria.c
OBJ = $(SRC:.c=.o)
EXEC = detective-quest

all: $(EXEC)

$(EXEC): $(OBJ)
	$(CC) $(OBJ) -o $(EXEC)

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJ) $(EXEC)

.PHONY: all clean