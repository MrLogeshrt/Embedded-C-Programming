/******************************************************************************
 * File Name   : Day_3_Q_10.c
 * Title       : Fixed Buffer Validation
 * Description : Demonstrates validation of input data within a fixed-size
 *               character buffer to prevent overflow.
 *
 * Training    : Bare Metal Embedded Programming (STM32)
 * Author      : Logeshwaran R
 * Language    : C (C99)
 ******************************************************************************/

 
#include <stdio.h>
#define b 20

int main()
{
    char str[100];
    int i = 0;
    printf("Enter a string: ");
    scanf("%s",&str);

    while (str[i] != '\0')
    {
        i++;
    }

    if (i < b)
    {
        printf("String is less than buffer");
    }
    else
    {
        printf("String is not less than buffer");
    }
    return 0;
}
