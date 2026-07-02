/******************************************************************************
 * File Name   : Day_4_Q_5.c
 * Title       : Multiple Function Calls
 * Description : Demonstrates calling a user-defined function multiple times
 *               within a program to improve code reusability.
 *
 * Training    : Bare Metal Embedded Programming (STM32)
 * Author      : Logeshwaran R
 * Language    : C (C99)
 ******************************************************************************/

 
#include<stdio.h>

void func()
{
    printf("Hello ");
}

int main()
{
    func();
    func();
    return 0;
}
