/******************************************************************************
 * File Name   : Day_2_Q_3.c
 * Title       : Range Checking
 * Description : Checks whether an integer value lies within a specified
 *               range using relational and logical operators.
 *
 * Training    : Bare Metal Embedded Programming (STM32)
 * Author      : Logeshwaran R
 * Language    : C (C99)
 ******************************************************************************/

 
#include<stdio.h>

int main()
{
    int n;
    printf("Enter a number : ");
    scanf("%d",&n);
    if((n>10)&&(n<100))
    {
        printf("%d is lies in the range of 10 to 100",n);
    }
    else
    {
        printf("%d is not lies in the range of 10 to 100",n);
    }
    return 0;
}
