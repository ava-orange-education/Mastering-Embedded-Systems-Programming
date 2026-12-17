// Timer Driver Example for the RP2040 using the Pico SDK
#include <stdio.h>
#include "pico/stdlib.h"
#include "hardware/timer.h"

// Define the frequency (in Hz) at which the timer interrupts will occur
#define TIMER_INTERRUPT_FREQUENCY 1000 // 1 kHz

// Handler function for the timer interrupt
void timer_interrupt_handler() {
    // Toggle an LED or perform other tasks here
    printf("Timer interrupt occurred!\n");
}

int main() {
    stdio_init_all();

    printf("Initializing timer...\n");

    // Initialize the default stdio configuration
    stdio_init_all();

    // Initialize the timer
    timer_init();

    // Select one of the general-purpose timers (TIMER0-TIMER3)
    uint timer_index = 0;

    // Set the frequency for the timer interrupt
    uint32_t timer_interval_us = 1000000 / TIMER_INTERRUPT_FREQUENCY; // Interval in microseconds

    // Configure the timer
    timer_set_alarm_value(timer_index, timer_interval_us);
    timer_set_irq_handler(timer_index, timer_interrupt_handler, true);
    timer_set_irq_enabled(timer_index, true);

    // Enable the timer
    timer_hw_clear_irq(timer_index);
    timer_hw_set_enabled(timer_index, true);

    // Main loop
    while (true) {
        // Main program loop, do other tasks here
    }

    return 0;
}
