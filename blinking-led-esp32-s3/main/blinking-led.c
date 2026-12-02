#include "freertos/FreeRTOS.h"
#include "freertos/projdefs.h"
#include "freertos/task.h"
#include "led_strip.h"

#define LED_GPIO 48

void app_main(void)
{
	led_strip_handle_t strip;
	led_strip_config_t cfg = {
		.strip_gpio_num = LED_GPIO,
		.max_leds = 1,
		.led_model = LED_MODEL_WS2812;
	};
	led_strip_rmt_config_t rmt = { 0 };
	led_strip_new_rmt_device(&cfg, &rmt, &strip);

	while (1)
	{
		led_strip_set_pixel(strip, 0, 0x2a, 0x80, 0x00);
		led_strip_refresh(strip);
		vTaskDelay(pdMS_TO_TICKS(500));
		led_strip_clear(strip);
		vTaskDelay(pdMS_TO_TICKS(500));
	}
}
