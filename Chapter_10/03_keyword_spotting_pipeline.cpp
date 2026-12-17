// Skeleton of a keyword-spotting inference cycle, called once per audio window.
void onAudioWindowReady(const int16_t* samples, int numSamples) {
    float features[NUM_FEATURES];
    extractMFCC(samples, numSamples, features, NUM_FEATURES);

    int8_t quantized[NUM_FEATURES];
    quantizeFeatures(features, quantized, NUM_FEATURES);

    int8_t output[NUM_CLASSES];
    runInference(quantized, NUM_FEATURES, output);   // TFLite Micro interpreter from Figure 10.4

    if (output[WAKE_WORD_CLASS] > DETECTION_THRESHOLD) {
        onWakeWordDetected();
    }
}
