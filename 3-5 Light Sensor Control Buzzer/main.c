#include "stm32f10x.h"   // Device header
#include "Delay.h"  // Device:Startup
#include "Buzzer.h"
#include "LightSensor.h"


/*光敏傳感器控制蜂鳴器*/


int main(void)
{
	
	Buzzer_Init();
	LightSensor_Init();
	
    while (1)
    {
		if(LightSensor_Get() == 1) //光線較暗的情況
		{
			Buzzer_ON();
		}
		else
		{
			Buzzer_OFF();
		}
		
    }
}
