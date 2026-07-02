/******************************************************************************
 * File Name   : Day_4_Q_6.c
 * Title       : Range Validation Function
 * Description : Demonstrates validating whether a value lies within a
 *               specified range using a user-defined function.
 *
 * Training    : Bare Metal Embedded Programming (STM32)
 * Author      : Logeshwaran R
 * Language    : C (C99)
 ******************************************************************************/

 
#include<stdio.h>

void val(int a)
{
    if((a>0)&&(a<100))
        printf("%d is within the range",a);
    else
        printf("%d is out of range",a);
}

int main()
{
    int x;
    printf("Enter a value : ");
    scanf("%d",&x);
    val(x);
    return 0;
}
