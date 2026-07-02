/******************************************************************************
 * File Name   : Day_4_Q_14.c
 * Title       : Largest and Smallest Array Elements
 * Description : Finds the maximum and minimum values present in an integer
 *               array through iterative comparison.
 *
 * Training    : Bare Metal Embedded Programming (STM32)
 * Author      : Logeshwaran R
 * Language    : C (C99)
 ******************************************************************************/

 
#include <stdio.h>

int main()
{
    int a[100], n, i, max, min;
    printf("Enter n : ");
    scanf("%d", &n);
    printf("Enter the elements \n");
    for (i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }
    max = min = a[0];
    for (i = 1; i < n; i++)
    {
        if (a[i] > max)
        {
            max = a[i];
        }
        if (a[i] < min)
        {
            min = a[i];
        }
    }
    printf("Largest = %d\nSmallest = %d", max, min);
    return 0;
}
