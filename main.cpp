/* mbed Microcontroller Library
 * Copyright (c) 2019 ARM Limited
 * SPDX-License-Identifier: Apache-2.0
 */
 
 /* mbed-fest hands-on session sample 1
  * bare-metal blinky with classic style code
  */

#include "mbed.h"

DigitalOut myled( LED1 );

int main()
{
    while ( true ) {
        myled = 1;
        wait( 0.5 );
        myled = 0;
        wait( 0.5 );
    }
}
