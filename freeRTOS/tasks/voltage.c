#include "voltage.h"
#include "FreeRTOS.h"
#include "task.h"
#include "main.h"
#include "cmsis_os.h"
#include "tim.h"
extern int CCR;
extern float account;
extern osThreadId_t VOLTAGEHandle;
extern uint8_t flag;
/*HIGH*/
void voltage(void *argument)
{
			while(1)
				{	
					switch(flag){
						case 0: CCR=1500;
										break;		
						case 1:
						case 2:
										CCR=500+(int)(account*2000.0f);
										break;
				}
					__HAL_TIM_SET_COMPARE(&htim3,TIM_CHANNEL_1,CCR);
					vTaskDelay(20);
			}
}