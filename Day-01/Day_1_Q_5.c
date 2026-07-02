/******************************************************************************
 * File Name   : Day_1_Q_5.c
 * Title       : Basic Arithmetic Operations
 * Description : Demonstrates addition, subtraction, multiplication,
 *               division and modulus operations on integer values.
 *
 * Training    : Bare Metal Embedded Programming (STM32)
 * Author      : Logeshwaran R
 * Language    : C (C99)
 ******************************************************************************/


#include <stdio.h>
#include <stdlib.h>

int main()
{
    int a,b;
    printf("Enter A : ");
    scanf("%d",&a);
    printf("Enter B : ");
    scanf("%d",&b);
    if(a>b)
    {
        printf("A is Greater");
    }
    else if (a==b)
    {
        printf("A and B are Equal");
    }
    else
    {
        printf("B is Greater");
    }
    return 0;
}
