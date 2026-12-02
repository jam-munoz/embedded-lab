#include "pico/stdlib.h"
#include "pico/time.h"

#define LED_PIN 25
#define BTN_PIN 15
#define SLEEP_TIME 2000000 // 2s

int main(void)
{
	sleep_us(SLEEP_TIME);
	gpio_init(BTN_PIN);
	gpio_init(LED_PIN);
	gpio_set_dir(BTN_PIN, GPIO_IN);
	gpio_set_dir(LED_PIN, GPIO_OUT);
	gpio_pull_up(BTN_PIN);

	bool prev = gpio_get(BTN_PIN);
	bool on = false;
	while (1)
	{
		sleep_us(20000); // protects against switch bounce
		gpio_put(LED_PIN, on);
		bool curr = gpio_get(BTN_PIN);
		if (curr < prev) // switches on when button is pressed (0 means button is pressed)
			on = !on;
		if (curr != prev)
			prev = curr;
	}
	return 0;
}
