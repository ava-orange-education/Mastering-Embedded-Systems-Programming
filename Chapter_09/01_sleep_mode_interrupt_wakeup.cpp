void enterLowPowerMode() {
    // Disable non-essential peripherals before sleeping
    disableRadio();
    disableUnusedTimers();
    __WFI();  // Wait For Interrupt: halts the CPU until an event occurs
}

void onSensorDataReady_ISR() {
    // Runs only when new data is actually available
    readSensor();
    bufferReading();
}

int main() {
    configureWakeupInterrupt(onSensorDataReady_ISR);
    while (true) {
        enterLowPowerMode();   // CPU sleeps here most of the time
        processBufferedReadings();
    }
}
