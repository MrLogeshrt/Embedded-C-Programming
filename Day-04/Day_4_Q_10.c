/******************************************************************************
 * File Name   : Day_4_Q_10.c
 * Title       : Modular Program Design
 * Description : Demonstrates dividing a program into multiple user-defined
 *               functions for better readability and maintainability.
 *
 * Training    : Bare Metal Embedded Programming (STM32)
 * Author      : Logeshwaran R
 * Language    : C (C99)
 ******************************************************************************/

 
#include<stdio.h>

void status(int a)
{
    printf("Sqrt is %d",a);
}

void process(int x)
{
    int a = x*x;
    status(a);
}

void init()
{
    int x;
    printf("Enter a value : ");
    scanf("d",&x);
    process(x);
}

int main()
{
    init();
    return 0;
}
