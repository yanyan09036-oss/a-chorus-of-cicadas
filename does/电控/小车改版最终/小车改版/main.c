#include "stm32f10x.h"                  // Device header
#include "Delay.h"
#include "ps2.h"
#include "MOTOR.h"

uint8_t KeyNum;
uint8_t PS2_Mode,Last_PS2_Mode;

int main(void){
	PS2_Init();
	MOTOR_Init();
	NVIC_PriorityGroupConfig(NVIC_PriorityGroup_2);
		MOTOR_OFF();
	while(1){
		KeyNum = ps2_key_serch();
		PS2_Mode = ps2_mode_get();
		
		if (PS2_Mode != Last_PS2_Mode)
		{
		
		}
		
		if (PS2_Mode == PSB_REDLIGHT_MODE)
		{
			unsigned char ps2_lx,ps2_ly,ps2_rx,ps2_ry;
			
			ps2_lx = ps2_get_anolog_data(PSS_LX);
			ps2_ly = ps2_get_anolog_data(PSS_LY);
			ps2_rx= ps2_get_anolog_data(PSS_RX);
			ps2_ry=ps2_get_anolog_data(PSS_RY);
			if ( ps2_ly == 0x00)
			{
				MOTOR_Forward();
			}
			else if (ps2_ly == 0xff)
			{
				MOTOR_Backward();
			}
			else if (ps2_lx == 0x00)
			{
				MOTOR_LEFT();
			}
			else if (ps2_lx == 0xff)
			{
			 MOTOR_RIGHT();
			}
			else if (ps2_rx == 0xff)
			{
		   MOTOR_LEFTSHIFT();
			}
			else if (ps2_rx == 0x00)
			{
			MOTOR_RIGHTSHIFT();
			}
			else if (ps2_ry == 0xff)
			{
		  Servo_SetAngle1(180);	
			}
			else if (ps2_ry == 0x00)
			{
			Servo_SetAngle1(0);	
				
			}
			else
			{
				if (ps2_get_key_state(PSB_PAD_LEFT))
				{
					
				}
				else if (ps2_get_key_state(PSB_PAD_RIGHT))
				{
					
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
