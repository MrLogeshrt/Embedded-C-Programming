/******************************************************************************
 * File Name   : Day_4_Q_19.c
 * Title       : Palindrome String Checker
 * Description : Determines whether a given string reads the same in forward
 *               and reverse directions.
 *
 * Training    : Bare Metal Embedded Programming (STM32)
 * Author      : Logeshwaran R
 * Language    : C (C99)
 ******************************************************************************/

 
#include <stdio.h>

int main()
{
    char str[100];
    int i, len = 0, flag = 1;
    printf("Enter a string : ");
    scanf("%s",&str);

    while (str[len] != '\0')
    {
        len++;
    }

    for (i = 0; i < len / 2; i++)
    {
        if (str[i] != str[len - i - 1])
        {
            flag = 0;
            break;
        }
    }

    if (flag)
    {
        printf("Palindrome");
    }
    else
    {
        printf("Not a Palindrome");
    }

    return 0;
}
