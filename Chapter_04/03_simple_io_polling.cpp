// Simple Program for Input and Output Control (polling, no interrupts)
// Reads a push button on GPIO 16 and mirrors its state onto an LED on GPIO 17.
#include "pico/stdlib.h"

#define BUTTON_PIN 16
#define LED_PIN    17

int main() {
    stdio_init_all();
    gpio_init(BUTTON_PIN);
    gpio_set_dir(BUTTON_PIN, GPIO_IN);
    gpio_pull_up(BUTTON_PIN);

    gpio_init(LED_PIN);
    gpio_set_dir(LED_PIN, GPIO_OUT);

    while (true) {
        bool pressed = !gpio_get(BUTTON_PIN); // active low
        gpio_put(LED_PIN, pressed);
        sleep_ms(10); // simple debounce/poll interval
    }
}
