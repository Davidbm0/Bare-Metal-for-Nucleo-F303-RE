


#include "gpio.h"



int main(void)
{

	gpio_init();

	for(;;){
		led_toggle();

	}
}
