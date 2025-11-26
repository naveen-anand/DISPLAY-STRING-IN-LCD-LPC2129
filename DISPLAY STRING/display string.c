#include<lpc21xx.h>
#define LED_D 0xff
#define RS 1<<8
#define E 1<<9
void LCD_INIT(void);
void LCD_CMD(unsigned char);
void LCD_DATA(unsigned char);
void delay_millisecond(unsigned int);
void LCD_STR(char*);
int main()
{
LCD_INIT();
LCD_CMD(0X80);
LCD_STR("naveen");
}
void LCD_STR(char*s)
{
char arr[400];
	


}
void LCD_INIT(void)
{
	IODIR0 = LED_D | RS | E;
	LCD_CMD(0x01);
	LCD_CMD(0x02);
	LCD_CMD(0x0c);
	LCD_CMD(0x38);
}
void LCD_CMD(unsigned char cmd)
{
	IOCLR0 = LED_D;
	IOSET0 = cmd;
	IOCLR0 = RS;
	IOSET0 = E;
	delay_millisecond(2);
	IOCLR0 = E;
}
void LCD_DATA(unsigned char d)
{
	IOCLR0 = LED_D;
	IOSET0 = d;
	IOSET0 = RS;
	IOSET0 = E;
	delay_millisecond(2);
	IOCLR0 = E;
}
void delay_millisecond(unsigned int ms)
{
	T0PR =15000-1;
	T0TCR = 0X01;
	while(T0TC<ms);
	T0TCR = 0X03;
	T0TCR = 0X000;
}

	
