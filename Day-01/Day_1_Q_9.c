/******************************************************************************
 * File Name   : Day_1_Q_9.c
 * Title       : Unsigned Integer Counter
 * Description : Demonstrates incrementing an unsigned integer variable and
 *               observing its behaviour during execution.
 *
 * Training    : Bare Metal Embedded Programming (STM32)
 * Author      : Logeshwaran R
 * Language    : C (C99)
 ******************************************************************************/    


#include <stdio.h>

int main() {
    unsigned int counter = 0;

    counter++;
    printf("Counter = %u", counter);
    return 0;
}
