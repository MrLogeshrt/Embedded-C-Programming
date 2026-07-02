/******************************************************************************
 * File Name   : Day_4_Q_12.c
 * Title       : Finding Unique Elements in an Array
 * Description : Demonstrates identifying and displaying unique values
 *               present in an integer array.
 *
 * Training    : Bare Metal Embedded Programming (STM32)
 * Author      : Logeshwaran R
 * Language    : C (C99)
 ******************************************************************************/

 
#include <stdio.h>

int main()
{
    int a[100], n, i, j, count;
    printf("Enter n : ");
    scanf("%d", &n);
    printf("Enter the elements : \n");
    for (i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }
    printf("The unique elements are ");
    for (i = 0; i < n; i++)
    {
        count = 0;
        for (j = 0; j < n; j++)
        {
            if (a[i] == a[j] && i != j)
            {
                count++;
            }
        }
        if (count == 0)
        {
            printf("%d ", a[i]);
        }
    }
    return 0;
}
