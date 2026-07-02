/******************************************************************************
 * File Name   : Day_2_Q_9.c
 * Title       : Compound Assignment Operators
 * Description : Demonstrates the use of compound assignment operators such
 *               as +=, -=, *=, /= and %=.
 *
 * Training    : Bare Metal Embedded Programming (STM32)
 * Author      : Logeshwaran R
 * Language    : C (C99)
 ******************************************************************************/



#include<stdio.h>
int main()
{
    int a,b,c;
    printf("Enter A and B : ");
    scanf("%d %d",&a,&b);
    b += 5;
    a *= 2;
    printf("A is %d and B is %d",a,b);
    return 0;
}
