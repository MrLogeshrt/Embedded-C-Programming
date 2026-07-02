/******************************************************************************
 * File Name   : Day_1_Q_3.c
 * Title       : Unsigned Integer Overflow
 * Description : Demonstrates overflow behaviour when incrementing an unsigned
 *               8-bit integer beyond its maximum value.
 *
 * Training    : Bare Metal Embedded Programming (STM32)
 * Author      : Logeshwaran R
 * Language    : C (C99)
 ******************************************************************************/


#include <stdio.h>
#include <stdint.h>

int main()
{
    uint8_t a =255;
    a += 100;
    printf("Incremented a by 100 (if a=255) : %d",a);
    return 0;
}
