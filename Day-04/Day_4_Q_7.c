/******************************************************************************
 * File Name   : Day_4_Q_7.c
 * Title       : Function Returning Status Codes
 * Description : Demonstrates returning status values from a function to
 *               indicate successful or unsuccessful execution.
 *
 * Training    : Bare Metal Embedded Programming (STM32)
 * Author      : Logeshwaran R
 * Language    : C (C99)
 ******************************************************************************/

 
#include<stdio.h>

int check()
{
    int a;
    printf("Enter your age : ");
    scanf("%d",&a);
    if(a>18)
        return 1;
    else
        return 0;
}

int main()
{
    int y;
    y = check();
    if (y)
        printf("OK");
    else
        printf("ERROR");
    return 0;
}
