/******************************************************************************
 * File Name   : Day_7_Q_7.c
 * Title       : Comparing Two Structures
 * Description : Demonstrates comparing the contents of two structure
 *               variables using conditional statements.
 *
 * Training    : Bare Metal Embedded Programming (STM32)
 * Author      : Logeshwaran R
 * Language    : C (C99)
 ******************************************************************************/

 
#include <stdio.h>
#include <string.h>

struct Student
{
    int roll;
    char name[20];
};

int main()
{
    struct Student s1 = {1, "Logesh"};
    struct Student s2 = {1, "Logesh"};

    if(s1.roll == s2.roll && strcmp(s1.name, s2.name) == 0)
    {
        printf("Same Data\n");
    }
    else
    {
        printf("Different Data\n");
    }

    return 0;
}
