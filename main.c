#include  "stm32f446xx.h"

int main() {
	RCC->AHB1ENR |= 1U << 0; //setting bit 0 to 1 (turning on GPIOAs clock) in the AHB1 peripheral clock-enable register, while leaving the others unchanged.
	GPIOA->MODER &= ~(3U << 10); //clearing bits 11:10 of the pin configuration as 00
	GPIOA->MODER |= (1U << 10); // setting only bits 11:10 of the pin configuration as 01, output.
	
	while(1) {
		int volatile count = 0; //delay loop 1
		while (count < 1000000) {
			++count;
		}
		
		GPIOA->ODR |= (1U << 5); //setting bit 5 to 1, turning the LED on.
		count = 0;
		
		while (count < 1000000) { //delay loop 2
			++count;
		}
		GPIOA->ODR &= ~(1U << 5); //setting bit 5 to 0, turning the LED off.
	}	
}
