/******************************************************************************
 * File Name   : Day_3_Q_4.c
 * Title       : Character Array Demonstration
 * Description : Demonstrates declaration, initialization and display of
 *               character arrays (strings) in C.
 *
 * Training    : Bare Metal Embedded Programming (STM32)
 * Author      : Logeshwaran R
 * Language    : C (C99)
 ******************************************************************************/

 
#include<stdio.h>

int main()
{
    char a[5] = {'M','S','D','@','7'};
    for(int i=0;i<5;i++)
    {
        printf("%c",a[i]);
    }
    return 0;

}
