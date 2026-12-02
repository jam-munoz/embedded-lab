#include "pico/stdlib.h"
#include "pico/time.h"

#define LED_PIN 25
#define BTN_PIN 15

int main(void)
{
	gpio_init(LED_PIN);
	gpio_init(BTN_PIN);
	gpio_set_dir(LED_PIN, GPIO_OUT);
	gpio_set_dir(BTN_PIN, GPIO_IN);
	gpio_pull_up(BTN_PIN);

	int on = 0;
	while (1)
	{
		gpio_put(LED_PIN, on);
		on = !gpio_get(BTN_PIN);
	}
	return 0;
}
