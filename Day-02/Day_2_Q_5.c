/******************************************************************************
 * File Name   : Day_2_Q_5.c
 * Title       : Clear a Bit
 * Description : Demonstrates how to clear a specific bit using the bitwise
 *               AND operator with a bit mask.
 *
 * Training    : Bare Metal Embedded Programming (STM32)
 * Author      : Logeshwaran R
 * Language    : C (C99)
 ******************************************************************************/


#include<stdio.h>

int main()
{
    int a ;
    printf("Enter a number : ");
    scanf("%d",&a);
    printf("After resetting bit 0 is %d",a&~(1<<0));
    return 0;
}
