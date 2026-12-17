void onWakeTimer_ISR() {
    int16_t vibration[WINDOW_SAMPLES];
    readAccelerometer(vibration, WINDOW_SAMPLES);

    float features[NUM_VIBRATION_FEATURES];
    extractFrequencyFeatures(vibration, WINDOW_SAMPLES, features, NUM_VIBRATION_FEATURES);

    Prediction result = randomForestClassify(features, NUM_VIBRATION_FEATURES);

    if (result.label == FAULT_DEVELOPING && result.confidence > CONFIDENCE_THRESHOLD) {
        transmitMaintenanceAlert(result);   // radio only turns on for a real alert
    }
    // Healthy windows are not transmitted -- consistent with the coalesced-reporting
    // pattern from Chapter 9, this keeps the radio, and the battery, mostly idle.
}
