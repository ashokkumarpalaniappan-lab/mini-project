CC = gcc
CFLAGS = -Wall -Iinclude
LDFLAGS = -lwiringPi

SRC = src/main.c src/uart.c src/spi.c src/i2c.c
OBJ = $(SRC:.c=.o)

demo: $(OBJ)
    $(CC) -o demo $(OBJ) $(LDFLAGS)

clean:
    rm -f $(OBJ) demo
