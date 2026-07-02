/******************************************************************************
 * File Name   : Day_4_Q_4.c
 * Title       : Function Returning a Value
 * Description : Demonstrates creating a function that processes data and
 *               returns a computed value to the calling function.
 *
 * Training    : Bare Metal Embedded Programming (STM32)
 * Author      : Logeshwaran R
 * Language    : C (C99)
 ******************************************************************************/

 
#include<stdio.h>

int ret(int x)
{
    return x+1;
}

int main()
{
    int a;
    printf("Enter a value : ");
    scanf("%d",&a);
    printf("The incremented value is : %d",ret(a));
    return 0;
}
