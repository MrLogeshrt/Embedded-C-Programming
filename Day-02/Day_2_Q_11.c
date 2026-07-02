/******************************************************************************
 * File Name   : Day_2_Q_11.c
 * Title       : Left Shift Operation
 * Description : Demonstrates the left shift operator and explains its
 *               effect on binary values.
 *
 * Training    : Bare Metal Embedded Programming (STM32)
 * Author      : Logeshwaran R
 * Language    : C (C99)
 ******************************************************************************/



#include<stdio.h>

int main()
{
    int n;
    printf("Enter n : ");
    scanf("%d",&n);
    int n1 = n|(1<<3);
    int n2 = n&~(1<<3);
    printf("After setting the value : %d\n",n1);
    printf("After resetting the value : %d",n2);
    return 0;
}
