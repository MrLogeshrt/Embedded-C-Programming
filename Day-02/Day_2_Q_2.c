/******************************************************************************
 * File Name   : Day_2_Q_2.c
 * Title       : Compare Two Numbers
 * Description : Compares two integer values and determines the greater
 *               number using conditional statements.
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
    printf("%d is Greater..!",(a>b)?a:b);
    return 0;
}
