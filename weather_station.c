#include <stdio.h>
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"
#include "driver/gpio.h"
#include "esp_log.h"

static const char *TAG = "WEATHER_STATION";

#define DHT_SENSOR_GPIO GPIO_NUM_4

void read_weather_sensors(float *temperature, float *humidity) {
    // Placeholder values for demonstration; replace with actual DHT11/DHT22 driver logic
    *temperature = 28.5f;
    *humidity = 62.0f;
}

void app_main(void) {
    ESP_LOGI(TAG, "Initializing ESP32 Weather Station...");
    gpio_reset_pin(DHT_SENSOR_GPIO);
    gpio_set_direction(DHT_SENSOR_GPIO, GPIO_MODE_INPUT);

    float temp = 0.0f;
    float hum = 0.0f;

    while (1) {
        read_weather_sensors(&temp, &hum);
        ESP_LOGI(TAG, "Temperature: %.2f C | Humidity: %.2f %%", temp, hum);
        vTaskDelay(pdMS_TO_TICKS(5000)); // Wait 5 seconds
    }
}
