#include <xc.h>
#include "gpio.h"
#include "brake_warning.h"
#include "hill_hold.h"

// Configuration bits for PIC16F877A
#pragma config FOSC = XT
#pragma config WDTE = OFF
#pragma config PWRTE = ON
#pragma config BOREN = ON
#pragma config LVP = OFF
#pragma config CPD = OFF
#pragma config WRT = OFF
#pragma config CP = OFF

void main(void)
{
    GPIO_Init();
    HillHold_Init();

    while (1)
    {
        BrakeWarning_Update();

        HillHold_Update();

        __delay_ms(10);//delay for 10ms 
    }
}