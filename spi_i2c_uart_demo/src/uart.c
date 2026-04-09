#include <stdio.h>
#include <wiringPi.h>
#include <wiringPiSPI.h>
#include <wiringPiI2C.h>
#include <wiringSerial.h>
#include "uart.h"

int uart_init(const char *device, int baud) {
    int fd = serialOpen(device, baud);
    if (fd < 0) {
        perror("UART init failed");
        return -1;
    }
    return fd;
}

void uart_send(int fd, const char *msg) {
    while (*msg) {
        serialPutchar(fd, *msg++);
    }
}
