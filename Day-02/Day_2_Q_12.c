/******************************************************************************
 * File Name   : Day_2_Q_12.c
 * Title       : Largest of Three Numbers
 * Description : Finds the largest among three integers using nested
 *               conditional statements.
 *
 * Training    : Bare Metal Embedded Programming (STM32)
 * Author      : Logeshwaran R
 * Language    : C (C99)
 ******************************************************************************/


#include <stdio.h>

int main()
{
    int a, b, c;
    printf("Enter 3 numbers seperated by space : ");
    scanf("%d %d %d", &a, &b, &c);

    if (a > b)
    {
        if (a > c)
        {
            printf("%d is the largest number", a);
        }
        else
        {
            printf("%d is the largest number", c);
        }
    }
    else
    {
        if (b > c)
        {
            printf("%d is the largest number", b);
        }
        else
        {
            printf("%d is the largest number", c);
        }
    }
    return 0;
}
