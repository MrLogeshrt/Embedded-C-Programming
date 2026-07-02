/******************************************************************************
 * File Name   : Day_3_Q_8.c
 * Title       : Reverse Array Elements
 * Description : Demonstrates how to display or store array elements in
 *               reverse order using loops.
 *
 * Training    : Bare Metal Embedded Programming (STM32)
 * Author      : Logeshwaran R
 * Language    : C (C99)
 ******************************************************************************/

 
#include<stdio.h>

int main()
{
    int a[5] = {1,2,3,4,5};
    printf("The Reverse array elements are : ");
    for(int i=4;i>=0;i--)
    {
        printf("%d ",a[i]);
    }
    return 0;
}
