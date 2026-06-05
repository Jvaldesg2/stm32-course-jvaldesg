/*
 * Configurando el EXTI
 */

#include "stm32f4xx.h"
#include "stdio.h"
#include <stdint.h>

/* ====================== Cabeceras de funciones =====================*/

void init_exti(void);
void init_timers(void);


/*================================== MAIN ==================================*/

int main (void){

	while(1){

	}
	return 0;
}

/*========================= Definicion de funciones ====================*/

/* Configurando los EXTI */

void init_exti(void){

	/* Encender la señal del reloj para el SYSCFG */

	RCC->APB2ENR |= RCC_APB2ENR_SYSCFGEN;

	/* Configurando el mux del EXTI */

	SYSCFG->EXTICR[0] &= ~ (SYSCFG_EXTICR1_EXTI1); //Limpiamos la posición

	/* CONfiguramos el EXTI 1 para que funcione en el puerto C (pinC1) */

	SYSCFG->EXTICR[0] |= (SYSCFG_EXTICR1_EXTI1_PC);

	/* Configuramos para detectar flancos de bajada por el EXTI1 */

	EXTI->FTSR |= EXTI_FTSR_TR1;

	/* Registramos la interrupción en ek NVIC */

	NVIC_EnableIRQ(EXTI1_IRQn);

	/* Limpiamos la bandera relacionada con el EXTI1 */

	EXTI->PR |= EXTI_PR_PR1;

	/* Activamos la interrupción (IMR) */

	EXTI->IMR |= EXTI_IMR_IM1;

}

/* Inicialización de todos los timers del sistema */

void init_timers(void){



}


















