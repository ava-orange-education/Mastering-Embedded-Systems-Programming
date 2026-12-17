struct Reading {
    uint16_t moisturePermille;  // 0-1000, packed into 2 bytes
    uint8_t  batteryPercent;    // 0-100
};

constexpr uint16_t kSignificantChange = 20;   // ~2% of full scale
Reading lastReported{};

void onWakeTimer_ISR() {
    Reading current = readMoistureSensor();
    uint16_t delta = (current.moisturePermille > lastReported.moisturePermille)
                     ? current.moisturePermille - lastReported.moisturePermille
                     : lastReported.moisturePermille - current.moisturePermille;

    if (delta >= kSignificantChange) {
        transmitReading(current);   // radio only turns on here
        lastReported = current;
    }
    // Otherwise: no transmission this cycle -- straight back to sleep
}
