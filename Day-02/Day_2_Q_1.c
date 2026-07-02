/******************************************************************************
 * File Name   : Day_2_Q_1.c
 * Title       : Addition of Two Numbers
 * Description : Reads two integer values from the user and calculates
 *               their sum using the addition operator.
 *
 * Training    : Bare Metal Embedded Programming (STM32)
 * Author      : Logeshwaran R
 * Language    : C (C99)
 ******************************************************************************/

 
#include<stdio.h>

int main()
{
    int a,b;
    printf("Enter 2 numbers seperated by space : ");
    scanf("%d %d",&a,&b);
    printf("Tha sum of %d and %d is %d",a,b,a+b);
    return 0;
}
