#include "gpio.h"

void GPIO_Init(void)
{
    ADCON1 = 0x06;

    PORTC = 0x00;

    TRISB = 0xFF;  // PORTB input
    TRISC = 0x00;  // PORTC output
}