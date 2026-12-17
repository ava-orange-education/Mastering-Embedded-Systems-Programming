class ICommChannel {
public:
    virtual ~ICommChannel() = default;
    virtual bool open() = 0;
    virtual void close() = 0;
    virtual int write(const uint8_t* data, size_t len) = 0;
    virtual int read(uint8_t* buf, size_t len) = 0;
};
 
// Concrete UART implementation
class UARTChannel : public ICommChannel {
private:
    uart_inst_t* uartPort;
    uint baudRate;
    uint txPin, rxPin;
public:
    UARTChannel(uart_inst_t* port, uint baud, uint tx, uint rx)
        : uartPort(port), baudRate(baud), txPin(tx), rxPin(rx) {}
 
    bool open() override {
        uart_init(uartPort, baudRate);
        gpio_set_function(txPin, GPIO_FUNC_UART);
        gpio_set_function(rxPin, GPIO_FUNC_UART);
        return true;
    }
 
    void close() override {
        uart_deinit(uartPort);
    }
 
    int write(const uint8_t* data, size_t len) override {
        uart_write_blocking(uartPort, data, len);
        return (int)len;
    }
 
    int read(uint8_t* buf, size_t len) override {
        uart_read_blocking(uartPort, buf, len);
        return (int)len;
    }
};
 
// Higher-level code that uses any communication channel
void sendCommand(ICommChannel& channel, const char* cmd) {
    channel.write(reinterpret_cast<const uint8_t*>(cmd), strlen(cmd));
}
