#include <stdio.h>
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"

extern "C" void app_main(void) {
    printf("LiveKit ESP32-S3 starting...\n");
    while(1) {
        vTaskDelay(pdMS_TO_TICKS(1000));
    }
}