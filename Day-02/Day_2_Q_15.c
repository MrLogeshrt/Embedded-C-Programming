/******************************************************************************
 * File Name   : Day_2_Q_15.c
 * Title       : Reverse a Number
 * Description : Reverses the digits of an integer using arithmetic
 *               operations and iterative loops.
 *
 * Training    : Bare Metal Embedded Programming (STM32)
 * Author      : Logeshwaran R
 * Language    : C (C99)
 ******************************************************************************/



#include <stdio.h>

int main()
{
    int n, rev = 0;
    printf("Enter a number : ");
    scanf("%d", &n);

    while (n != 0)
    {
        rev = rev * 10 + (n % 10);
        n /= 10;
    }
    printf("Reversed = %d", rev);
    return 0;
}
