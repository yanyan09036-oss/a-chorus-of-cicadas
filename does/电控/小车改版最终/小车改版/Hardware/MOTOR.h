#ifndef __MOTOR_H
#define __MOTOR_H
void MOTOR_Init(void);
void MOTOR_SetSpeed(int16_t speed);
void MOTOR_OFF(void);
void MOTOR_Forward(void);
void MOTOR_Backward(void);
void MOTOR_LEFT(void);
void MOTOR_RIGHT(void);
void MOTOR_LEFTSHIFT(void);
void MOTOR_RIGHTSHIFT(void);
#endif

