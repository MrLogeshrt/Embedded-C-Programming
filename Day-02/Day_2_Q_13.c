/******************************************************************************
 * File Name   : Day_2_Q_13.c
 * Title       : Leap Year Checker
 * Description : Determines whether a given year is a leap year based on
 *               the standard leap year rules.
 *
 * Training    : Bare Metal Embedded Programming (STM32)
 * Author      : Logeshwaran R
 * Language    : C (C99)
 ******************************************************************************/



#include <stdio.h>

int main()
{
    int year;
    printf("Enter a year : ");
    scanf("%d", &year);

    if ((year % 4 == 0 && year % 100 != 0) || year % 400 == 0)
    {
        printf("Leap Year");
    }
    else
    {
        printf("Not a Leap Year");
    }
    return 0;
}
