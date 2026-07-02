/******************************************************************************
 * File Name   : Day_2_Q_4.c
 * Title       : Set a Bit
 * Description : Demonstrates how to set a specific bit using the bitwise
 *               OR operator.
 *
 * Training    : Bare Metal Embedded Programming (STM32)
 * Author      : Logeshwaran R
 * Language    : C (C99)
 ******************************************************************************/

 
#include<stdio.h>

int main()
{
    int a;
    printf("Enter a number b/w 0 to 15 : ");
    scanf("%d",&a);
    printf("After setting bit 2 is %d",a|(1<<2));
    return 0;
}
