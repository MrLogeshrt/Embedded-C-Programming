/******************************************************************************
 * File Name   : Day_4_Q_16.c
 * Title       : Array Sorting in Descending Order
 * Description : Demonstrates sorting the elements of an integer array in
 *               descending order using comparison-based sorting.
 *
 * Training    : Bare Metal Embedded Programming (STM32)
 * Author      : Logeshwaran R
 * Language    : C (C99)
 ******************************************************************************/


 
#include <stdio.h>

int main()
{
    int a[100], n, i, j, temp;
    printf("Enter n : ");
    scanf("%d", &n);
    printf("Enter the elements \n");
    for (i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    for (i = 0; i < n - 1; i++)
    {
        for (j = i + 1; j < n; j++)
        {
            if (a[i] < a[j])
            {
                temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
        }
    }
    printf("The sorted array elements is descending order are ");
    for (i = 0; i < n; i++)
    {
        printf("%d ", a[i]);
    }

    return 0;
}
