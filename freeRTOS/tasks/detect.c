#include "detect.h"
#include "FreeRTOS.h"
#include "task.h"
#include "main.h"
#include "cmsis_os.h"
#include "adc.h"
#include "stm32f1xx_it.h"
extern osThreadId_t DETECTHandle;
extern uint8_t flag;
extern int raw;
extern float account;
uint8_t door=0;
/*normal*/
void HAL_GPIO_EXTI_Callback(uint16_t GPIO_Pin)
{
		if(door==0)door=1;
				
}
void get_number(void)
{
	HAL_ADC_PollForConversion(&hadc1,10);
	raw=HAL_ADC_GetValue(&hadc1);
	account=(float)raw/4095.0f;
}


void detect(void *argument)
{
	while(1){
		
		if(door){door=0;vTaskDelay(20);
							if(HAL_GPIO_ReadPin(GPIOA,GPIO_PIN_7)==GPIO_PIN_SET)
							{
						HAL_GPIO_WritePin(GPIOA ,GPIO_PIN_15,GPIO_PIN_RESET);
						switch (flag)
							{
								case 0: 
								case 1: flag++;
												break;
								case 2: flag=0;break;
							}
		
							}
				}
		switch (flag)
							{
								case 0: 
								case 2: break;
								case 1: get_number();
												vTaskDelay(50);
												break;
							}
			}
			
	

	vTaskDelay(30);
}
