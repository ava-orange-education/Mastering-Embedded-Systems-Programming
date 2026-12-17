struct SensorReadingBloated {
    int   id;          // 4 bytes -- values never exceed 255
    int   valuePercent;// 4 bytes -- values are 0-100
    bool  isValid;     // 1 byte (typically padded to 4)
    bool  isCalibrated;// 1 byte (typically padded to 4)
};   // ~16 bytes with padding

struct SensorReadingPacked {
    uint8_t id;             // 1 byte is enough
    uint8_t valuePercent;   // 1 byte is enough
    uint8_t isValid      : 1;   // bit-field
    uint8_t isCalibrated : 1;   // bit-field
};   // 3 bytes total
