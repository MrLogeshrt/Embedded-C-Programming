/******************************************************************************
 * File Name   : Day_4_Q_20.c
 * Title       : Character Frequency in a String
 * Description : Counts the number of occurrences of each character in a
 *               string using iterative comparison.
 *
 * Training    : Bare Metal Embedded Programming (STM32)
 * Author      : Logeshwaran R
 * Language    : C (C99)
 ******************************************************************************/

 
#include <stdio.h>

int main()
{
    char str[100];
    int i, j, count;
    printf("Enter a string : ");
    scanf("%s", str);

    for (i = 0; str[i] != '\0'; i++)
    {
        count = 1;
        if (str[i] == '*')
        {
             continue;
        }

        for (j = i + 1; str[j] != '\0'; j++)
        {
            if (str[i] == str[j])
            {
                count++;
                str[j] = '*';
            }
        }
        printf("%c occurs %d times\n", str[i], count);
    }
    return 0;
}
