#include "pico/stdlib.h"
#include "hardware/i2c.h"
 
#define I2C_PORT    i2c0
#define I2C_SDA     4   // GPIO4
#define I2C_SCL     5   // GPIO5
#define I2C_SPEED   400000  // 400 kHz Fast Mode
 
class I2CDevice {
private:
    uint8_t address;
 
public:
    I2CDevice(uint8_t addr) : address(addr) {
        i2c_init(I2C_PORT, I2C_SPEED);
        gpio_set_function(I2C_SDA, GPIO_FUNC_I2C);
        gpio_set_function(I2C_SCL, GPIO_FUNC_I2C);
        gpio_pull_up(I2C_SDA);
        gpio_pull_up(I2C_SCL);
    }
 
    // Write registers to a device
    int writeReg(uint8_t reg, uint8_t value) {
        uint8_t buf[2] = { reg, value };
        return i2c_write_blocking(I2C_PORT, address, buf, 2, false);
    }
 
    // Read multiple bytes from a register
    int readReg(uint8_t reg, uint8_t* buf, size_t len) {
        i2c_write_blocking(I2C_PORT, address, &reg, 1, true); // keep bus busy
        return i2c_read_blocking(I2C_PORT, address, buf, len, false);
    }
};
 
// Example: Reading from a BME280 temperature sensor (address 0x76)
int main() {
    I2CDevice sensor(0x76);
 
    // Read the chip ID register (0xD0 for BME280 = 0x60)
    uint8_t chipId = 0;
    sensor.readReg(0xD0, &chipId, 1);
 
    // chipId should equal 0x60 if sensor is wired correctly
    while (true) { tight_loop_contents(); }
    return 0;
}
