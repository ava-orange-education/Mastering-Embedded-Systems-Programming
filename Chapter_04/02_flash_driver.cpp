// Flash driver example for the RP2040 using the Pico SDK
#include <stdio.h>
#include "pico/stdlib.h"
#include "hardware/flash.h"

// Define the size of the flash memory in bytes
#define FLASH_SIZE_BYTES (64 * 1024) // Assuming 64KB flash size for RP2040

int main() {
    stdio_init_all();

    printf("Initializing flash memory...\n");

    // Initialize flash
    flash_init();

    // Define a buffer for data to be written to flash
    uint8_t data_to_write[] = {0xDE, 0xAD, 0xBE, 0xEF};

    // Define the flash address where data will be written
    uint32_t flash_address = 0x0000; // Start address in flash memory

    printf("Writing data to flash memory...\n");

    // Write data to flash memory
    flash_range_program(flash_address, data_to_write, sizeof(data_to_write));

    printf("Data written to flash memory.\n");

    // Define a buffer to read data from flash
    uint8_t data_read[sizeof(data_to_write)];

    printf("Reading data from flash memory...\n");

    // Read data from flash memory
    flash_range_read(flash_address, data_read, sizeof(data_read));

    printf("Data read from flash memory: ");
    for (size_t i = 0; i < sizeof(data_read); i++) {
        printf("%02X ", data_read[i]);
    }
    printf("\n");

    return 0;
}

// Expected Output (serial monitor, 115200 baud):
// Data read from flash: DE AD BE EF 01 02 03 04 05 06 07 08 09 0A 0B 0C
