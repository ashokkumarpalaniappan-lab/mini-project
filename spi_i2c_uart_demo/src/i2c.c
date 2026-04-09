#include <stdio.h>
#include <wiringPiI2C.h>
#include "i2c.h"

int i2c_init(int addr) {
    int fd = wiringPiI2CSetup(addr);
    if (fd < 0) {
        perror("I2C init failed");
        return -1;
    }
    return fd;
}

void i2c_write(int fd, int reg, int data) {
    wiringPiI2CWriteReg8(fd, reg, data);
}
