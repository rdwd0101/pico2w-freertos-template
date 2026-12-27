#include <stdio.h>
#include "FreeRTOS.h"
#include "task.h"
#include "btstack.h"
#include "pico/cyw43_arch.h"
#include "tusb.h"

#include "lib/ApplicationState.h"

void led_task(void* param)
{
    printf("Do some work\n");
    vTaskDelay(1000);
}

int main()
{
    stdio_init_all();
    
    while (!tud_cdc_connected()) { sleep_ms(100); }
    
    printf("Hello from FreeRTOS / Raspberry Pi Pico C++ SDK!\n");

    xTaskCreate(led_task, "Example_Task", 256, NULL, 1, NULL);
    vTaskStartScheduler();

    while(true){};
}