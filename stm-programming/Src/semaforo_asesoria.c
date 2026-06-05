#include "stm32f4xx.h"
#include "stdio.h"
#include <stdint.h>

/*Definicion de variables*/

volatile uint8_t led_ok = 0;
volatile uint8_t cambio = 0;
uint8_t color = 0; // 0 verde, 1 azul, 2 rojo

/*Cabeceras de funciones */


void init_GPIO(void);
void TIM2_IRQHandler(void);
void cambio_color(void);


int main(void){

	init_GPIO();

	while(1){

		if(led_ok){
			led_ok = 0;
			GPIOA->ODR ^= GPIO_ODR_OD5;

		}

		cambio_color();

	}

	return 0;

}

//funciones

void init_GPIO(void){

	RCC->AHB1ENR &= ~ RCC_AHB1ENR_GPIOAEN;
	RCC->AHB1ENR |= RCC_AHB1ENR_GPIOAEN;


	/*
	 * PA5 HASTA PA8
	 */

	GPIOA->MODER &= ~ (GPIO_MODER_MODE5 | GPIO_MODER_MODE6 | GPIO_MODER_MODE7 | GPIO_MODER_MODE8);
	GPIOA->MODER |= (GPIO_MODER_MODE5_0 | GPIO_MODER_MODE6_0 | GPIO_MODER_MODE7_0 | GPIO_MODER_MODE8_0);

	GPIOA->OTYPER &= ~ (GPIO_OTYPER_OT5 | GPIO_OTYPER_OT6 | GPIO_OTYPER_OT7 | GPIO_OTYPER_OT8);

	GPIOA->OSPEEDR &= ~ (GPIO_OSPEEDER_OSPEEDR5 | GPIO_OSPEEDER_OSPEEDR6 | GPIO_OSPEEDER_OSPEEDR7 | GPIO_OSPEEDER_OSPEEDR8);
	GPIOA->OSPEEDR |= (GPIO_OSPEEDER_OSPEEDR5_1 | GPIO_OSPEEDER_OSPEEDR6_1 | GPIO_OSPEEDER_OSPEEDR7_1 | GPIO_OSPEEDER_OSPEEDR8_1);

	GPIOA->PUPDR &= (GPIO_PUPDR_PUPD5 | GPIO_PUPDR_PUPD6 | GPIO_PUPDR_PUPD7 | GPIO_PUPDR_PUPD8);

	GPIOA->ODR |= (GPIO_ODR_OD5 | GPIO_ODR_OD6 | GPIO_ODR_OD7 | GPIO_ODR_OD8);

	/*
	 * TIM2
	 */

	RCC->APB1ENR &= ~ (RCC_APB1ENR_TIM2EN);
	RCC->APB1ENR |= (RCC_APB1ENR_TIM2EN);

	TIM2->PSC = 16000-1;
	TIM2->ARR = 1000-1; //Contando de a un segundo

	TIM2->CNT = 0; //Contador en cero

	TIM2->DIER &= ~ (TIM_DIER_UIE);
	TIM2->DIER |= TIM_DIER_UIE;

	__NVIC_EnableIRQ(TIM2_IRQn);

	TIM2->CR1 &= ~ (TIM_CR1_DIR);

	TIM2->CR1 &= ~ (TIM_CR1_ARPE);
	TIM2->CR1 |= TIM_CR1_ARPE;

	TIM2->CR1 |= TIM_CR1_CEN;

	/*
	 * TIM3
	 */

	RCC->APB1ENR &= ~ (RCC_APB1ENR_TIM3EN);
	RCC->APB1ENR |= (RCC_APB1ENR_TIM3EN);

	TIM3->PSC = 16000-1;
	TIM3->ARR = 4000-1; //Contando de a un segundo

	TIM3->CNT = 0; //Contador en cero

	TIM3->DIER &= ~ (TIM_DIER_UIE);
	TIM3->DIER |= TIM_DIER_UIE;

	__NVIC_EnableIRQ(TIM3_IRQn);

	TIM3->CR1 &= ~ (TIM_CR1_DIR);

	TIM3->CR1 &= ~ (TIM_CR1_ARPE);
	TIM3->CR1 |= TIM_CR1_ARPE;

	TIM3->CR1 |= TIM_CR1_CEN;



}

void TIM2_IRQHandler(void){

	if (TIM2->SR & TIM_SR_UIF){

		TIM2->SR &= ~ TIM_SR_UIF;

		led_ok = 1;

		}

}

void TIM3_IRQHandler(void){

		if (TIM3->SR & TIM_SR_UIF){

			TIM3->SR &= ~ TIM_SR_UIF;
			cambio = 1;
		}
}

void cambio_color(void){

	if (cambio){

		cambio = 0;

		switch(color){

			case(0): //Verde
					GPIOA->ODR |= GPIO_ODR_OD8;
			GPIOA->ODR &= ~ (GPIO_ODR_OD7);
			GPIOA->ODR &= ~ (GPIO_ODR_OD6);
			color++;
			break;

			case(1): //Azúl
					GPIOA->ODR &= ~ (GPIO_ODR_OD8);
			GPIOA->ODR |= GPIO_ODR_OD7;
			GPIOA->ODR &= ~ (GPIO_ODR_OD6);
			color++;
			break;

			case(2): //Rojo
					GPIOA->ODR &= ~ (GPIO_ODR_OD8);
			GPIOA->ODR &= ~ (GPIO_ODR_OD7);
			GPIOA->ODR |= GPIO_ODR_OD6;
			color = 0;
			break;



		}

	}

}













