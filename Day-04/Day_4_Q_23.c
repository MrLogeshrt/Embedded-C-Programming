/******************************************************************************
 * File Name   : Day_4_Q_23.c
 * Title       : String Length Without Using strlen()
 * Description : Calculates the length of a string manually by traversing
 *               each character until the null terminator is reached.
 *
 * Training    : Bare Metal Embedded Programming (STM32)
 * Author      : Logeshwaran R
 * Language    : C (C99)
 ******************************************************************************/

 
#include <stdio.h>

int main()
{
    char str[100];
    int len = 0;
    printf("Enter a string : ");
    scanf("%s", str);

    while (str[len] != '\0')
    {
        len++;
    }

    printf("Length = %d", len);
    return 0;
}
