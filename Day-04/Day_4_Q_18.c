/******************************************************************************
 * File Name   : Day_4_Q_18.c
 * Title       : Second Largest Element in an Array
 * Description : Finds the second largest value in an integer array without
 *               using built-in library functions.
 *
 * Training    : Bare Metal Embedded Programming (STM32)
 * Author      : Logeshwaran R
 * Language    : C (C99)
 ******************************************************************************/

 
#include <stdio.h>

int main()
{
    int a[100], n, i, largest, second;
    printf("Enter n : ");
    scanf("%d", &n);
    printf("Enter the elements \n");
    for (i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);

    }
    largest = second = a[0];
    for (i = 1; i < n; i++)
    {
        if (a[i] > largest)
        {
            second = largest;
            largest = a[i];
        }
        else if (a[i] > second && a[i] != largest)
        {
            second = a[i];
        }
    }

    printf("Second largest = %d", second);
    return 0;
}

