/******************************************************************************
 * File Name   : Day_1_Q_6.c
 * Title       : Integer and Floating-Point Division
 * Description : Demonstrates the difference between integer division and
 *               floating-point division in C programming.
 *
 * Training    : Bare Metal Embedded Programming (STM32)
 * Author      : Logeshwaran R
 * Language    : C (C99)
 ******************************************************************************/


#include <stdio.h>
#include <stdlib.h>

int main()
{
    int a = 10;
    float b = 100;
    float result = a/b;
    printf("Implicit data convertion output : %.2f",result);
    return 0;
}
