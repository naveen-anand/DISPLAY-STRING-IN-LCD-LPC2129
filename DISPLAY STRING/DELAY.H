#include<LPC21xx.h>
void delay_second(unsigned int);
void delay_millisecond(unsigned int);
void delay_microsecond(unsigned int);


void delay_second(unsigned int s)
{
	T0PR =15000000-1;
	T0TCR = 0X01;
	while(T0TC<s);
	T0TCR = 0X03;
	T0TCR = 0X000;
}

void delay_millisecond(unsigned int ms)
{
	T0PR =15000-1;
	T0TCR = 0X01;
	while(T0TC<ms);
	T0TCR = 0X03;
	T0TCR = 0X000;
}

void delay_microsecond(unsigned int mis)
{
	T0PR =15-1;
	T0TCR = 0X01;
	while(T0TC<mis);
	T0TCR = 0X03;
	T0TCR = 0X000;
}