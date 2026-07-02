/******************************************************************************
 * File Name   : Day_4_Q_2.c
 * Title       : Function with Parameters
 * Description : Demonstrates passing arguments to a function and processing
 *               the received values.
 *
 * Training    : Bare Metal Embedded Programming (STM32)
 * Author      : Logeshwaran R
 * Language    : C (C99)
 ******************************************************************************/

 
#include<stdio.h>

void num(int a)
{
    printf("The number is %d",a);
}

int main()
{
    int n;
    printf("Enter N : ");
    scanf("%d",&n);
    num(n);
}
