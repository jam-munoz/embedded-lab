#include "pico/stdlib.h"
#include "pico/time.h"

#define LED_PIN 25
#define SLEEP_TIME 500000 // 0.5s

int main(void)
{
	gpio_init(LED_PIN);
	gpio_set_dir(LED_PIN, GPIO_OUT);

	int on = 1;
	while (1)
	{
		gpio_put(LED_PIN, on);
		sleep_us(SLEEP_TIME);
		on = !on;
	}
	return 0;
}
