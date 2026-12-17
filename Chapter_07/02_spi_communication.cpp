#include "pico/stdlib.h"
#include "hardware/spi.h"
 
#define SPI_PORT     spi0
#define SPI_SPEED    1000000  // 1 MHz
#define PIN_MISO     16
#define PIN_CS       17
#define PIN_SCK      18
#define PIN_MOSI     19
 
class SPIDevice {
private:
    uint csPin;
 
    void select()   { gpio_put(csPin, 0); }
    void deselect() { gpio_put(csPin, 1); }
 
public:
    SPIDevice(uint cs) : csPin(cs) {
        spi_init(SPI_PORT, SPI_SPEED);
        gpio_set_function(PIN_MISO, GPIO_FUNC_SPI);
        gpio_set_function(PIN_SCK,  GPIO_FUNC_SPI);
        gpio_set_function(PIN_MOSI, GPIO_FUNC_SPI);
 
        gpio_init(csPin);
        gpio_set_dir(csPin, GPIO_OUT);
        deselect();
    }
 
    void write(const uint8_t* data, size_t len) {
        select();
        spi_write_blocking(SPI_PORT, data, len);
        deselect();
    }
 
    void read(uint8_t* buf, size_t len) {
        select();
        spi_read_blocking(SPI_PORT, 0xFF, buf, len);
        deselect();
    }
 
    void writeRead(const uint8_t* tx, uint8_t* rx, size_t len) {
        select();
        spi_write_read_blocking(SPI_PORT, tx, rx, len);
        deselect();
    }
};
 
int main() {
    SPIDevice device(PIN_CS);
 
    uint8_t cmdReadId[] = { 0x9F };
    uint8_t response[3] = {};
 
    device.write(cmdReadId, 1);
    device.read(response, 3);
 
    // response now contains device ID bytes
    while (true) { tight_loop_contents(); }
    return 0;
}
