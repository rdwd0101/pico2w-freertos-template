#include "FreeRTOS.h"
#include "task.h"
#include <stdio.h>
#include "pico/stdlib.h"
#include "hardware/adc.h"
#include "tusb.h"

constexpr int LED_PIN = 20;
constexpr int SENSOR_A_PIN = 26;

void led_task(void* param)
{   
    gpio_init(LED_PIN);
    gpio_set_dir(LED_PIN, GPIO_OUT);
    while (true) {
        uint16_t sensor_value = adc_read();
        const float conversion_factor = 3.3f / (1 << 12);
        float voltage = sensor_value * conversion_factor;

        printf("Raw sensor Value: %d, Voltage: %.2f V\n", sensor_value, voltage);
        if (sensor_value > 1600)
        {
            gpio_put(LED_PIN, 1);
        }
        else {
            gpio_put(LED_PIN, 0);
        }
        vTaskDelay(1000);
    }
}

int main()
{
    stdio_init_all();
    
    while (!tud_cdc_connected()) { sleep_ms(100); }
    
    printf("Hello from Raspberry Pi Pico C++ SDK!\n");
    adc_init();
    adc_gpio_init(SENSOR_A_PIN);
    adc_select_input(0);

    xTaskCreate(led_task, "LED_Task", 256, NULL, 1, NULL);
    vTaskStartScheduler();

    while(1){};
}