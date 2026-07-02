/******************************************************************************
 * File Name   : Day_3_Q_6.c
 * Title       : Find Minimum Array Element
 * Description : Searches an integer array to determine the smallest
 *               element using comparison operations.
 *
 * Training    : Bare Metal Embedded Programming (STM32)
 * Author      : Logeshwaran R
 * Language    : C (C99)
 ******************************************************************************/

 
#include<stdio.h>

int main()
{
    int n;
    printf("Enter size of the array : ");
    scanf("%d",&n);
    int a[n];
    printf("Enter array elements : ");
    for(int i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    int max = a[0];
    for(int j=1;j<n;j++)
    {
        if (max<a[j])
        {
            max = a[j];
        }
    }
    printf("The maximum value in this array is %d",max);
}
