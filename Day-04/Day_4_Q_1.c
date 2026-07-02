/******************************************************************************
 * File Name   : Day_4_Q_1.c
 * Title       : Simple Function Without Parameters
 * Description : Demonstrates the declaration, definition, and invocation of
 *               a simple user-defined function without parameters.
 *
 * Training    : Bare Metal Embedded Programming (STM32)
 * Author      : Logeshwaran R
 * Language    : C (C99)
 ******************************************************************************/

 
#include<stdio.h>

void callfunc()
{
    printf("Embedded Systems");
}

int main()
{
    callfunc();
    return 0;
}
