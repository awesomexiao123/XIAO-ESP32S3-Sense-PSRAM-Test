#include "esp_system.h"
#include "esp_psram.h"
#include <stdio.h>

void app_main(void)
{
    size_t psram_size = esp_psram_get_size();
    printf("PSRAM size: %d bytes\n", psram_size);
}
