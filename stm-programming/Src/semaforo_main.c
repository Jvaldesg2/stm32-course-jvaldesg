

//* Semaforo 29/05/26  *//

#include <stdint.h>
#include <stm32f4xx.h>

/* Cabeceras de funciones */

void init_RCC(void);
void init_PORTA(void);

/* main */

int main (void){

	init_RCC();
	init_PORTA();

}

//*Definicion de funciones *//

/* Encender la señal del reloj para el puerto A */

void init_RCC(void){

	RCC->AHB1ENR |= RCC_AHB1ENR_GPIOAEN;

}

/* Configuracion del puerto A */

void init_PORTA(void){

	/* Para el pin A1 */

	GPIOA->MODER &= ~(0b11 << 1*2); //Limpiar bits
	GPIOA->MODER |= (0b1 << 1*2); // Configurando PA1 como salida
	GPIOA->OTYPER &= ~ (0b1 << 1); // Configurando tipo de salida, en este caso push-pull (estandar)
	GPIOA->OSPEEDR &= ~ (0b11 << 1*2); //Limpiar bits
	GPIOA->OSPEEDR |= (0b10 << 1*2); //Configurando velocidad como rápido
	GPIOA->PUPDR &= ~ (0b11 << 1*2); // Limpiar el registro en la posicion
	GPIOA->ODR |= (0b1 << 1); //Pongo un 1 en la posición 1 del registro

	/**********************************************************************/

	/* Para el pin A0 */

	GPIOA->MODER &= ~(0b11 << 0); //Limpiar bits
	GPIOA->MODER |= (0b1 << 0); // Configurando PA2 como salida
	GPIOA->OTYPER &= ~ (0b1 << 0); // Configurando tipo de salida, en este caso push-pull (estandar)
	GPIOA->OSPEEDR &= ~ (0b11 << 0); //Limpiar bits
	GPIOA->OSPEEDR |= (0b10 << 0); //Configurando velocidad como rápido
	GPIOA->PUPDR &= ~ (0b11 << 0); // Limpiar el registro en la posicion
	GPIOA->ODR |= (0b1 << 0); //Pongo un 1 en la posición 1 del registro

	/**********************************************************************/

	/* Para el pin A4 */

	GPIOA->MODER &= ~(0b11 << 4*2); //Limpiar bits
	GPIOA->MODER |= (0b1 << 4*2); // Configurando PA4 como salida
	GPIOA->OTYPER &= ~ (0b1 << 4); // Configurando tipo de salida, en este caso push-pull (estandar)
	GPIOA->OSPEEDR &= ~ (0b11 << 4*2); //Limpiar bits
	GPIOA->OSPEEDR |= (0b10 << 4*2); //Configurando velocidad como rápido
	GPIOA->PUPDR &= ~ (0b11 << 4*2); // Limpiar el registro en la posicion
	GPIOA->ODR |= (0b1 << 4); //Pongo un 1 en la posición 1 del registro

}



















