#include "pico/stdlib.h"
#include <cstdint>

class led
{
    public:
        std::uint8_t pin_num;
        std::uint8_t pin_out_dir;

    led()
    {
        #ifndef PICO_DEFAULT_LED_PIN
        #warning blink example requires a board with a regular LED
        #else
        pin_num = PICO_DEFAULT_LED_PIN;
        gpio_init(pin_num);
        gpio_set_dir(pin_num, GPIO_OUT);
        #endif
    }

    void toggle()
    {
        gpio_put(pin_num, 1);
        sleep_ms(250);
        gpio_put(pin_num, 0);
        sleep_ms(250);
    }
};

led led_17;

int main() {
    while (true) {
        led_17.toggle();
    }
}
