#include "pico/stdlib.h"
#include "hardware/uart.h"
#include <cstring>
 
#define UART_ID       uart0
#define BAUD_RATE     115200
#define UART_TX_PIN   0    // GPIO0 = UART0 TX
#define UART_RX_PIN   1    // GPIO1 = UART0 RX
 
class UARTComm {
public:
    UARTComm() {
        uart_init(UART_ID, BAUD_RATE);
        gpio_set_function(UART_TX_PIN, GPIO_FUNC_UART);
        gpio_set_function(UART_RX_PIN, GPIO_FUNC_UART);
        uart_set_format(UART_ID, 8, 1, UART_PARITY_NONE);
    }
 
    void send(const char* message) {
        uart_puts(UART_ID, message);
    }
 
    char read() {
        return uart_getc(UART_ID);
    }
 
    bool isReadable() {
        return uart_is_readable(UART_ID);
    }
};
 
int main() {
    UARTComm uart;
    uart.send("Hello from RP2040\r\n");
 
    while (true) {
        if (uart.isReadable()) {
            char c = uart.read();
            uart.send(&c);  // Echo back received character
        }
    }
    return 0;
}
