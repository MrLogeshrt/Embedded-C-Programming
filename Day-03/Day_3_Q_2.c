/******************************************************************************
 * File Name   : Day_3_Q_2.c
 * Title       : Store Array Elements
 * Description : Demonstrates how to read and store multiple integer values
 *               into an array using user input.
 *
 * Training    : Bare Metal Embedded Programming (STM32)
 * Author      : Logeshwaran R
 * Language    : C (C99)
 ******************************************************************************/


#include<stdio.h>

int main()
{
    int a[5];
    printf("Enter 5 array elements one by one : ");
    for (int i=0;i<5;i++)
    {
        scanf("%d",&a[i]);
    }
    printf("The elements you entered are : ");
    for(int j=0;j<5;j++)
    {
        printf("%d ",a[j]);
    }
    return 0;
}
