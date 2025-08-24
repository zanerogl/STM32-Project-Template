#include "stm32f10x.h"                  // Device header
#include "Delay.h"

int main(void)
{
	// 核心板LED灯测试Demo
	RCC->APB2ENR = 0x00000010;
	GPIOC->CRH = 0x00300000;
	
	while (1)
	{
		Delay_ms(500);										// 延时500ms
		GPIOC->ODR = 0x00000000;
		Delay_ms(500);										// 延时500ms
		GPIOC->ODR = 0x00002000;
	}
}
