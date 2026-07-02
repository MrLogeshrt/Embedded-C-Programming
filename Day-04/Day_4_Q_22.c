/******************************************************************************
 * File Name   : Day_4_Q_22.c
 * Title       : Alphabetical Sorting of Characters
 * Description : Sorts the characters of a string in ascending alphabetical
 *               order using comparison-based sorting.
 *
 * Training    : Bare Metal Embedded Programming (STM32)
 * Author      : Logeshwaran R
 * Language    : C (C99)
 ******************************************************************************/

 
#include <stdio.h>

int main()
{
    char str[100], temp;
    int i, j;
    printf("Enter a string : ");
    scanf("%s", str);

    for (i = 0; str[i] != '\0'; i++)
    {
        for (j = i + 1; str[j] != '\0'; j++)
        {
            if (str[i] > str[j])
            {
                temp = str[i];
                str[i] = str[j];
                str[j] = temp;
            }
        }
    }

    printf("%s", str);
    return 0;
}
