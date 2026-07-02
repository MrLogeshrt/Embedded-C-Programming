/******************************************************************************
 * File Name   : Day_4_Q_9.c
 * Title       : Static Variable in a Function
 * Description : Demonstrates how a static local variable retains its value
 *               between multiple function calls.
 *
 * Training    : Bare Metal Embedded Programming (STM32)
 * Author      : Logeshwaran R
 * Language    : C (C99)
 ******************************************************************************/

 
#include<stdio.h>

int calls()
{
    static int i = 0;
    i++;
    printf("%d",i);
}

int main()
{
    calls();
    calls();
    calls();
    return 0;
}
