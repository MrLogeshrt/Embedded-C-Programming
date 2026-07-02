/******************************************************************************
 * File Name   : Day_2_Q_7.c
 * Title       : Even or Odd Using Bitwise Operator
 * Description : Determines whether a number is even or odd using the
 *               least significant bit.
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
    if(n&1)
    {
        printf("The number is odd");
    }
    else
    {
        printf("The number is even");
    }
}
