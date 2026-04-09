#ifndef I2C_H
#define I2C_H

// Initialize I2C with slave address
int i2c_init(int addr);

// Write data to a register on the I2C device
void i2c_write(int fd, int reg, int data);

#endif
