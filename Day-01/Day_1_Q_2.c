/******************************************************************************
 * File Name   : Day_1_Q_2.c
 * Title       : Checking Integer Range for uint8_t
 * Description : Demonstrates the range limitation of an unsigned 8-bit integer
 *               and discusses overflow during assignment.
 *
 * Training    : Bare Metal Embedded Programming (STM32)
 * Author      : Logeshwaran R
 * Language    : C (C99)
 ******************************************************************************/


#include<stdio.h>
#include<stdint.h>

int main()
{
    uint8_t a = 350;
    if((a>100)&&(a<256))
    {
        printf("Satisfied Limit");
    }
    else
    {
        printf("Unsatisfied Limit");
    }
    return 0;
}
