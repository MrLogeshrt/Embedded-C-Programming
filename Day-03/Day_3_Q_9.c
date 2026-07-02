/******************************************************************************
 * File Name   : Day_3_Q_9.c
 * Title       : String Length Without strlen()
 * Description : Calculates the length of a string manually without using
 *               the standard library function strlen().
 *
 * Training    : Bare Metal Embedded Programming (STM32)
 * Author      : Logeshwaran R
 * Language    : C (C99)
 ******************************************************************************/

 
#include <stdio.h>

int main()
{
    char str[100];
    int i = 0;
    printf("Enter a String : ");
    scanf("%s",&str);
    while (str[i] != '\0')
    {
        i++;
    }
    printf("Number of characters is %d", i);
    return 0;
}
