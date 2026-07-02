/******************************************************************************
 * File Name   : Day_2_Q_6.c
 * Title       : Toggle a Bit
 * Description : Demonstrates toggling a specific bit using the bitwise
 *               XOR operator.
 *
 * Training    : Bare Metal Embedded Programming (STM32)
 * Author      : Logeshwaran R
 * Language    : C (C99)
 ******************************************************************************/


 
#include<stdio.h>

int main()
{
    int n;
    printf("Enter a number : ");
    scanf("%d",&n);
    printf("%d",n^(1<<1));
    return 0;
}
