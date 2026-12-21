#include "gpio.h"
#include "hill_hold.h"

static unsigned int hold_timer = 0;
static unsigned char hill_hold_active = 0;

void HillHold_Init(void)
{
    hold_timer = 0;
    hill_hold_active = 0;
    HILL_LED = 0;
}

void HillHold_Update(void)
{
    if (HILL_SENSOR && VEHICLE_STOPPED)
    {
        if (BRAKE_PEDAL)
        {
            hill_hold_active = 1;
            hold_timer = 300;
        }
        else if (hold_timer > 0)
        {
            hold_timer--;
        }
        else
        {
            hill_hold_active = 0;
        }
    }
    else
    {
        hill_hold_active = 0;
        hold_timer = 0;
    }

    HILL_LED = hill_hold_active;
}