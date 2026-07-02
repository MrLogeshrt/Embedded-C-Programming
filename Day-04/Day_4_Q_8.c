/******************************************************************************
 * File Name   : Day_4_Q_8.c
 * Title       : Nested Function Calls
 * Description : Demonstrates calling one user-defined function from another
 *               function to create modular program logic.
 *
 * Training    : Bare Metal Embedded Programming (STM32)
 * Author      : Logeshwaran R
 * Language    : C (C99)
 ******************************************************************************/

 
#include<stdio.h>

void result(int a, int b)
{
    printf("The sum of %d and %d is %d",a,b,a+b);
}

void input()
{
    int x,y;
    printf("Enter 2 numbers : ");
    scanf("%d %d",&x,&y);
    result(x,y);
}

int main()
{
    input();
    return 0;
}
