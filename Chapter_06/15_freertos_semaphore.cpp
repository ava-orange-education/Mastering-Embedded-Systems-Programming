#include <Arduino_FreeRTOS.h>
#include <semphr.h>

SemaphoreHandle_t xSemaphore;

void Task1(void *pvParameters) {
    while (1) {
        if (xSemaphoreTake(xSemaphore, portMAX_DELAY) == pdTRUE) {
            Serial.println("Task 1 Accessing Resource");
            vTaskDelay(1000 / portTICK_PERIOD_MS);
            xSemaphoreGive(xSemaphore);
        }
    }
}

void Task2(void *pvParameters) {
    while (1) {
        if (xSemaphoreTake(xSemaphore, portMAX_DELAY) == pdTRUE) {
            Serial.println("Task 2 Accessing Resource");
            vTaskDelay(500 / portTICK_PERIOD_MS);
            xSemaphoreGive(xSemaphore);
        }
    }
}

void setup() {
    Serial.begin(9600);
    xSemaphore = xSemaphoreCreateBinary();
    xSemaphoreGive(xSemaphore);

    xTaskCreate(Task1, "Task1", 128, NULL, 1, NULL);
    xTaskCreate(Task2, "Task2", 128, NULL, 2, NULL);

    vTaskStartScheduler();
}

void loop() {}
