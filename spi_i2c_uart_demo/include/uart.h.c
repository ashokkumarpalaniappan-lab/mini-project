#ifndef UART_H
#define UART_H

// Initialize UART with device path and baud rate
int uart_init(const char *device, int baud);

// Send a string over UART
void uart_send(int fd, const char *msg);

#endif
