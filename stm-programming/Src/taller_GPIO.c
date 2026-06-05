/*
 * taller_GPIO.c
 *
 *  Created on: May 22, 2026
 *      Author: yisus
 */


#include "stdint.h"
#include "stm32f4xx.h"

//*Cabeceras de funciones*//

void init_RCC(void);
void init_PORTA(void);
void init_PORTB(void);
void init_PORTC(void);

int main(void){

	init_RCC();
	init_PORTA();
	init_PORTB();
	init_PORTC();

	return 0;
}

//*Definicion funciones*//

void init_RCC(void){

	RCC->AHB1ENR |= (0b1 << 0); //Encender la señal del reloj del GPIOA
	RCC->AHB1ENR |= (0b1 << 1); //Enceder la señal del reloj para GPIOB
	RCC->AHB1ENR |= (0b1 << 2); //GPIOC


}

void init_PORTA(void){

	//*para el PA5*//

		GPIOA->MODER &= ~(0b11 << 5*2); //Limpiar registros de MODER5//
		GPIOA->MODER |= (0b1 << 5*2); // Poner [0,1] en

		GPIOA->OTYPER &= ~(0b1 << 5);

		GPIOA->OSPEEDR &= ~(0b11 << 5*2);
		GPIOA->OSPEEDR |= (0b10 <<5*2);

		GPIOA->PUPDR &= ~(0b11 << 5*2);

		GPIOA->ODR |= (0b1 << 5);

	//*para el PA6*//

		GPIOA->MODER &= ~(0b11 << 6*2); //Limpiar registros de MODER6//
		GPIOA->MODER |= (0b1 << 6*2); // Poner [0,1] en

		GPIOA->OTYPER &= ~(0b1 << 6);

		GPIOA->OSPEEDR &= ~(0b11 << 6*2);
		GPIOA->OSPEEDR |= (0b10 <<6*2);

		GPIOA->PUPDR &= ~(0b11 << 6*2);

		GPIOA->ODR |= (0b1 << 6);

	//*para el PA7*//

		GPIOA->MODER &= ~(0b11 << 7*2); //Limpiar registros de MODER7//
		GPIOA->MODER |= (0b1 << 7*2); // Poner [0,1] en

		GPIOA->OTYPER &= ~(0b1 << 7);

		GPIOA->OSPEEDR &= ~(0b11 << 7*2);
		GPIOA->OSPEEDR |= (0b10 <<7*2);

		GPIOA->PUPDR &= ~(0b11 << 7*2);

		GPIOA->ODR |= (0b1 << 7);

	//*para el PA8*//

		GPIOA->MODER &= ~(0b11 << 8*2); //Limpiar registros de MODER8//
		GPIOA->MODER |= (0b1 << 8*2); // Poner [0,1] en

		GPIOA->OTYPER &= ~(0b1 << 8);

		GPIOA->OSPEEDR &= ~(0b11 << 8*2);
		GPIOA->OSPEEDR |= (0b10 <<8*2);

		GPIOA->PUPDR &= ~(0b11 << 8*2);

		GPIOA->ODR |= (0b1 << 8);

	//*para el PA9*//

		GPIOA->MODER &= ~(0b11 << 9*2); //Limpiar registros de MODER9//
		GPIOA->MODER |= (0b1 << 9*2); // Poner [0,1] en

		GPIOA->OTYPER &= ~(0b1 << 9);

		GPIOA->OSPEEDR &= ~(0b11 << 9*2);
		GPIOA->OSPEEDR |= (0b10 <<9*2);

		GPIOA->PUPDR &= ~(0b11 << 9*2);

		GPIOA->ODR |= (0b1 << 9);


}

void init_PORTB(void){

	//*para el PB6*//

		GPIOB->MODER &= ~(0b11 << 6*2); //Limpiar registros de MODER6//
		GPIOB->MODER |= (0b1 << 6*2); // Poner [0,1] en

		GPIOB->OTYPER &= ~(0b1 << 6);

		GPIOB->OSPEEDR &= ~(0b11 << 6*2);
		GPIOB->OSPEEDR |= (0b10 <<6*2);

		GPIOB->PUPDR &= ~(0b11 << 6*2);

		GPIOB->ODR |= (0b1 << 6);

	//*para el PB8*//

		GPIOB->MODER &= ~(0b11 << 8*2); //Limpiar registros de MODER8//
		GPIOB->MODER |= (0b1 << 8*2); // Poner [0,1] en

		GPIOB->OTYPER &= ~(0b1 << 8);

		GPIOB->OSPEEDR &= ~(0b11 << 8*2);
		GPIOB->OSPEEDR |= (0b10 <<8*2);

		GPIOB->PUPDR &= ~(0b11 << 8*2);

		GPIOB->ODR |= (0b1 << 8);


	//*para el PB9*//

		GPIOB->MODER &= ~(0b11 << 9*2); //Limpiar registros de MODER9//
		GPIOB->MODER |= (0b1 << 9*2); // Poner [0,1] en

		GPIOB->OTYPER &= ~(0b1 << 9);

		GPIOB->OSPEEDR &= ~(0b11 << 9*2);
		GPIOB->OSPEEDR |= (0b10 <<9*2);

		GPIOB->PUPDR &= ~(0b11 << 9*2);

		GPIOB->ODR |= (0b1 << 9);


}

void init_PORTC(void){

	//*para el PC7*//

		GPIOC->MODER &= ~(0b11 << 7*2); //Limpiar registros de MODER7//
		GPIOC->MODER |= (0b1 << 7*2); // Poner [0,1] en

		GPIOC->OTYPER &= ~(0b1 << 7);

		GPIOC->OSPEEDR &= ~(0b11 << 7*2);
		GPIOC->OSPEEDR |= (0b10 <<7*2);

		GPIOC->PUPDR &= ~(0b11 << 7*2);

		GPIOC->ODR |= (0b1 << 7);

}



