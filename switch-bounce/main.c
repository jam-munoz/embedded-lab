#include <stdio.h>
#include "pico/stdlib.h"
#include "pico/time.h"

#define BTN_PIN 15
#define SLEEP_TIME 2000000 // 2s

int main(void)
{
	stdio_init_all();
	sleep_us(SLEEP_TIME);
	gpio_init(BTN_PIN);
	gpio_set_dir(BTN_PIN, GPIO_IN);
	gpio_pull_up(BTN_PIN);

	bool prev = gpio_get(BTN_PIN);
	while (1)
	{
		bool curr = gpio_get(BTN_PIN);
		if (curr != prev)
		{
			printf("%u %d\n", time_us_32(), curr);
			prev = curr;
		}
	}
	return 0;
}
