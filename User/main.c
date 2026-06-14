/*
 * @Author: wushengran
 * @Date: 2024-09-13 16:29:39
 * @Description: 
 * 
 * Copyright (c) 2024 by atguigu, All Rights Reserved. 
 */
 
#include "stm32f10x.h"

int main(void)
{
	//



	
	//123
	// 1. 时钟配置，开启GPIOA时钟
	RCC->APB2ENR |= RCC_APB2ENR_IOPAEN;
	
	// 2. 配置PA0为输出
	GPIOA->CRL |= GPIO_CRL_MODE0;
	GPIOA->CRL &= ~GPIO_CRL_CNF0;
	
	// 3. PA0输出低电平
	GPIOA->ODR &= ~GPIO_ODR_ODR0;
	
	while(1)
	{}
}
