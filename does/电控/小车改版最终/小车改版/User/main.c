#include "stm32f10x.h"                  // Device header
#include "Delay.h"
#include "KEY.h"
#include "ps2.h"
#include "MOTOR.h"

uint8_t KeyNum;
uint8_t PS2_Mode,Last_PS2_Mode;

int main(void){
	PS2_Init();
	MOTOR_Init();
	NVIC_PriorityGroupConfig(NVIC_PriorityGroup_2);
	while(1){
		KeyNum = ps2_key_serch();
		PS2_Mode = ps2_mode_get();
		
		if (PS2_Mode != Last_PS2_Mode)
		{
		
		}
		
		if (PS2_Mode == PSB_REDLIGHT_MODE)
		{
			unsigned char ps2_lx,ps2_ly;
			
			ps2_lx = ps2_get_anolog_data(PSS_LX);
			ps2_ly = ps2_get_anolog_data(PSS_LY);
			
			if ( ps2_ly == 0x00)
			{
				                                                                                                                       
				MOTOR1_ON(1);
				MOTOR2_ON(1);
				MOTOR3_ON(1);
				MOTOR4_ON(1);
			}
			else if (ps2_ly == 0xff)
			{
				
				MOTOR1_ON(0);
				MOTOR2_ON(0);
				MOTOR3_ON(0);
				MOTOR4_ON(0);
			}
			else if (ps2_lx == 0x00)
			{
				MOTOR1_ON(1);
				MOTOR2_ON(0);
				MOTOR3_ON(0);
				MOTOR4_ON(1);
			}
			else if (ps2_lx == 0xff)
			{
				MOTOR1_ON(0);
				MOTOR2_ON(1);
				MOTOR3_ON(1);
				MOTOR4_ON(0);
			}
			else
			{
				if (ps2_get_key_state(PSB_PAD_LEFT))
				{
				MOTOR1_ON(0);
				MOTOR2_ON(1);
				MOTOR3_ON(0);
				MOTOR4_ON(1);
				}
				else if (ps2_get_key_state(PSB_PAD_RIGHT))
				{
				MOTOR1_ON(1);
				MOTOR2_ON(0);
				MOTOR3_ON(1);
				MOTOR4_ON(0);
				}				
				else
				{
					MOTOR_OFF();
				}
			    
			}
		}	
		else if (PS2_Mode == PSB_GREENLIGHT_MODE)
		{
			if (KeyNum)
			{
				if (ps2_get_key_state(PSB_PAD_UP))
				{
	
				}
				else if (ps2_get_key_state(PSB_PAD_DOWN))
				{
					
				}
				else if (ps2_get_key_state(PSB_PAD_LEFT))
				{
					
				}
				else if (ps2_get_key_state(PSB_PAD_RIGHT))
				{
					
				}	
				else if (ps2_get_key_state(PSB_L1))
				{
					
				}
				else if (ps2_get_key_state(PSB_L2))
				{
					
				}				
				else
				{
					
				}
			}
			else
			{
				
			}
		}
		else
		{
			
		}
		Last_PS2_Mode = PS2_Mode;
		Delay_ms(20);
	}	
}
