/******************************************************************************
 * File Name   : Day_3_Q_1.c
 * Title       : Print Array Elements
 * Description : Demonstrates how to access and print all elements of an
 *               integer array using a for loop.
 *
 * Training    : Bare Metal Embedded Programming (STM32)
 * Author      : Logeshwaran R
 * Language    : C (C99)
 ******************************************************************************/


#include<stdio.h>

int main()
{
    int a[5] = {1,2,3,4,5};
    printf("The elements in the array are : ");
    for(int i=0;i<5;i++)
    {
        printf("%d ",a[i]);
    }
}
