/******************************************************************************
 * File Name   : Day_4_Q_3.c
 * Title       : Addition Using Functions
 * Description : Demonstrates how a function can perform arithmetic
 *               operations by adding two integer values.
 *
 * Training    : Bare Metal Embedded Programming (STM32)
 * Author      : Logeshwaran R
 * Language    : C (C99)
 ******************************************************************************/

 
#include<stdio.h>

void add(int a,int b)
{
    printf("The sum of %d and %d is %d",a,b,a+b);
}

int main()
{
    int x,y;
    printf("Enter 2 numbers : ");
    scanf("%d %d",&x,&y);
    add(x,y);

}
