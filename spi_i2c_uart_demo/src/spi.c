#include <stdio.h>
#include <wiringPiSPI.h>
#include "spi.h"

int spi_init(int channel, int speed) {
    if (wiringPiSPISetup(channel, speed) < 0) {
        perror("SPI init failed");
        return -1;
    }
    return channel;
}

void spi_transfer(int channel, unsigned char *data, int len) {
    wiringPiSPIDataRW(channel, data, len);
}
