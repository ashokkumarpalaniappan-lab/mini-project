#include <stdio.h>
#include "uart.h"
#include "spi.h"
#include "i2c.h"

int main() {
    // UART
    int uart_fd = uart_init("/dev/ttyAMA0", 9600);
    uart_send(uart_fd, "Hello via UART!\n");

    // SPI
    int spi_ch = spi_init(0, 500000);
    unsigned char spi_data[] = {0xAA, 0x55};
    spi_transfer(spi_ch, spi_data, 2);

    // I2C
    int i2c_fd = i2c_init(0x48); // Example address
    i2c_write(i2c_fd, 0x01, 0x80);

    printf("Demo complete.\n");
    return 0;
}
