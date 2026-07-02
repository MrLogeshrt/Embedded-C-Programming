/******************************************************************************
 * File Name   : Day_3_Q_3.c
 * Title       : Sum of Array Elements
 * Description : Calculates the sum of all elements stored in an integer
 *               array using iterative addition.
 *
 * Training    : Bare Metal Embedded Programming (STM32)
 * Author      : Logeshwaran R
 * Language    : C (C99)
 ******************************************************************************/

 
#include<stdio.h>

int main()
{
    int n,s=0;
    printf("Enter array size : ");
    scanf("%d",&n);
    int a[n];
    printf("Enter 5 array elements one by one : ");
    for(int i=0;i<5;i++)
    {
        scanf("%d",&a[i]);
    }
    for(int j=0;j<5;j++)
    {
        s=s+a[j];
    }
    printf("The sum of array elements is %d.",s);
    return 0;
}
