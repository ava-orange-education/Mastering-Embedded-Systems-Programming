// Example for Memory Testing in RP2040 (Arduino IDE / Arduino core for RP2040)
#include <Arduino.h>

#define MEMORY_SIZE 1024 // Size of memory to test (in bytes)

void setup() {
  Serial.begin(9600);
  delay(2000); // Delay for serial monitor to initialize

  Serial.println("Starting memory test...");

  // Perform memory test
  if (testMemory()) {
    Serial.println("Memory test passed!");
  } else {
    Serial.println("Memory test failed!");
  }
}

void loop() {
  // Nothing to do in the loop
}

bool testMemory() {
  uint8_t *memory = (uint8_t *)malloc(MEMORY_SIZE); // Allocate memory

  // Check if memory allocation was successful
  if (memory == NULL) {
    Serial.println("Error: Memory allocation failed!");
    return false;
  }

  // Fill memory with a known pattern
  for (int i = 0; i < MEMORY_SIZE; i++) {
    memory[i] = 0xAA; // Pattern to write to memory
  }

  // Verify memory contents
  for (int i = 0; i < MEMORY_SIZE; i++) {
    if (memory[i] != 0xAA) {
      Serial.println("Error: Memory test failed at address " + String(i));
      free(memory); // Free allocated memory
      return false;
    }
  }

  free(memory); // Free allocated memory
  return true;
}
