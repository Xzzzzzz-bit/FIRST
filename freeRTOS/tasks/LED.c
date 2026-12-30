#include "LED.h"
#include "FreeRTOS.h"
#include "task.h"
#include "main.h"
#include "cmsis_os.h"
extern  osThreadId_t LEDHandle;
extern uint8_t flag;
/*REALTIME*/
void led(void *argument)
{
	
	
	
	while(1){
	switch(flag)
	{
		case 0:HAL_GPIO_TogglePin(GPIOA,GPIO_PIN_15);
					 vTaskDelay(500);
					 break;
		case 1:HAL_GPIO_WritePin(GPIOA,GPIO_PIN_15,GPIO_PIN_SET);
					 vTaskDelay(200);
					 break;
		case 2:HAL_GPIO_TogglePin(GPIOA,GPIO_PIN_15);
					 vTaskDelay(100);
					 break;
		}
	}



}