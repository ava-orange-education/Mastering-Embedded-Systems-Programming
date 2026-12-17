// Interrupt Example for the RP2040 using the Pico SDK
// Sets up an interrupt handler for a GPIO pin and responds to a rising-edge interrupt.
#include <stdio.h>
#include "pico/stdlib.h"
#include "hardware/gpio.h"

// Define the GPIO pin to use for interrupt
#define INTERRUPT_PIN 17 // For example, GPIO pin 17

// Interrupt handler function
void interrupt_handler() {
    // Perform tasks in response to the interrupt
    printf("Interrupt occurred!\n");
}

int main() {
    stdio_init_all();

    printf("Initializing interrupt...\n");

    // Initialize the GPIO pin for interrupt
    gpio_init(INTERRUPT_PIN);
    gpio_set_dir(INTERRUPT_PIN, GPIO_IN); // Set pin as input

    // Configure GPIO pin interrupt settings
    gpio_set_irq_enabled_with_callback(INTERRUPT_PIN, GPIO_IRQ_EDGE_RISE, true, &interrupt_handler);

    printf("Interrupt initialized.\n");

    // Main loop
    while (true) {
        // Main program loop, do other tasks here
    }

    return 0;
}
