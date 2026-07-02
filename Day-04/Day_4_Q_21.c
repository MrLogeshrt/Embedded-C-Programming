/******************************************************************************
 * File Name   : Day_4_Q_21.c
 * Title       : First Non-Repeating Character
 * Description : Finds the first character in a string that appears only
 *               once by analyzing character frequencies.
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
        count = 0;
        for (j = 0; str[j] != '\0'; j++)
        {
            if (str[i] == str[j])
            {
                count++;
            }
        }
        if (count == 1)
        {
            printf("First non-repeating character = %c", str[i]);
            break;
        }
    }
    return 0;
}
