#include "stm32f10x.h"                  // Device header
#include "PWM.h"

void MOTOR_Init(void){
	RCC_APB2PeriphClockCmd(RCC_APB2Periph_GPIOB,ENABLE);
	RCC_APB2PeriphClockCmd(RCC_APB2Periph_GPIOA,ENABLE);
	
	GPIO_InitTypeDef GPIO_InitStructure;
	GPIO_InitStructure.GPIO_Mode=GPIO_Mode_Out_PP;
	
	GPIO_InitStructure.GPIO_Pin=GPIO_Pin_13|GPIO_Pin_14|GPIO_Pin_15;
	GPIO_InitStructure.GPIO_Speed=GPIO_Speed_50MHz;
	GPIO_Init(GPIOB,&GPIO_InitStructure); 
	
	GPIO_InitStructure.GPIO_Pin=GPIO_Pin_8|GPIO_Pin_9|GPIO_Pin_10|GPIO_Pin_11|GPIO_Pin_12;
	GPIO_InitStructure.GPIO_Speed=GPIO_Speed_50MHz;
	GPIO_Init(GPIOA,&GPIO_InitStructure); 
	
	PWM_Init();
}

void MOTOR_OFF(void)
{
	GPIO_ResetBits(GPIOA,GPIO_Pin_10);
	GPIO_ResetBits(GPIOA,GPIO_Pin_9);
	GPIO_ResetBits(GPIOA,GPIO_Pin_8);
	GPIO_ResetBits(GPIOA,GPIO_Pin_11);
	GPIO_ResetBits(GPIOA,GPIO_Pin_12);
	GPIO_ResetBits(GPIOB,GPIO_Pin_13);
	GPIO_ResetBits(GPIOB,GPIO_Pin_14);
	GPIO_ResetBits(GPIOB,GPIO_Pin_15);
}

void MOTOR_Forward(void)
{
	GPIO_SetBits(GPIOA,GPIO_Pin_11);//左前轮子正
  GPIO_SetBits(GPIOA,GPIO_Pin_10);//右前轮子正
	GPIO_SetBits(GPIOB,GPIO_Pin_15);//左后轮子正
	GPIO_SetBits(GPIOB,GPIO_Pin_13);//右后轮子正
}


void MOTOR_Backward(void)
{
	GPIO_SetBits(GPIOA,GPIO_Pin_12);//左前轮子反
  GPIO_SetBits(GPIOA,GPIO_Pin_9);//右前轮子反
	GPIO_SetBits(GPIOA,GPIO_Pin_8);//左后轮子后
	GPIO_SetBits(GPIOB,GPIO_Pin_14);//右后轮子后
}


void MOTOR_LEFT(void)
{
	GPIO_SetBits(GPIOA,GPIO_Pin_12);
	GPIO_SetBits(GPIOA,GPIO_Pin_8);
	GPIO_SetBits(GPIOA,GPIO_Pin_10);
	GPIO_SetBits(GPIOB,GPIO_Pin_13);
}


void MOTOR_RIGHT(void)
	{
	GPIO_SetBits(GPIOA,GPIO_Pin_11);
	GPIO_SetBits(GPIOA,GPIO_Pin_9);
	GPIO_SetBits(GPIOB,GPIO_Pin_15);
  GPIO_SetBits(GPIOB,GPIO_Pin_14);
	}
	
	
void MOTOR_LEFTSHIFT()
 
 {
	 GPIO_SetBits(GPIOA,GPIO_Pin_12);//左前轮子反
	 GPIO_SetBits(GPIOA,GPIO_Pin_10);//右前轮子正
   GPIO_SetBits(GPIOB,GPIO_Pin_15);//左后轮子正
	 GPIO_SetBits(GPIOB,GPIO_Pin_14);//右后轮子后

 }
void MOTOR_RIGHTSHIFT(){
GPIO_SetBits(GPIOA,GPIO_Pin_11);//左前轮子正
GPIO_SetBits(GPIOA,GPIO_Pin_9);//右前轮子反
GPIO_SetBits(GPIOA,GPIO_Pin_8);//左后轮子后
GPIO_SetBits(GPIOB,GPIO_Pin_13);//右后轮子正
}


