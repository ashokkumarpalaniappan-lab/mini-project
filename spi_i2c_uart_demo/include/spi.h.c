#ifndef SPI_H
#define SPI_H

// Initialize SPI with channel and speed (Hz)
int spi_init(int channel, int speed);

// Transfer data over SPI
void spi_transfer(int channel, unsigned char *data, int len);

#endif
