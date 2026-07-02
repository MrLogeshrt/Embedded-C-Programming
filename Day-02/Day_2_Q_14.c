/******************************************************************************
 * File Name   : Day_2_Q_14.c
 * Title       : Prime Number Checker
 * Description : Determines whether a given integer is a prime number by
 *               checking its factors.
 *
 * Training    : Bare Metal Embedded Programming (STM32)
 * Author      : Logeshwaran R
 * Language    : C (C99)
 ******************************************************************************/



#include <stdio.h>

int main()
{
    int n, i, x = 1;
    printf("Enter a number : ");
    scanf("%d", &n);

    if (n <= 1)
    {
        x = 0;
    }

    for (i = 2; i <= n / 2; i++)
    {
        if (n % i == 0)
        {
            x = 0;
            break;
        }
    }

    if (x)
    {
        printf("%d is a Prime Number",n);
    }
    else
    {
        printf("%d is Not a Prime Number",n);
    }

    return 0;
}
