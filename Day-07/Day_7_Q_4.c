/******************************************************************************
 * File Name   : Day_7_Q_4.c
 * Title       : Array of Structures
 * Description : Demonstrates the use of an array of structures to manage
 *               multiple records efficiently.
 *
 * Training    : Bare Metal Embedded Programming (STM32)
 * Author      : Logeshwaran R
 * Language    : C (C99)
 ******************************************************************************/

 
#include <stdio.h>

struct Student
{
    int roll;
    char name[20];
};

int main()
{
    int n;
    printf("Enter n : ");
    scanf("%d", &n);

    struct Student s[n];

    for(int i=0;i<n;i++)
    {
        printf("Enter Roll and Name : ");
        scanf("%d %s", &s[i].roll, &s[i].name);
    }

    for(int i=0;i<n;i++)
        printf("%d %s\n", s[i].roll, s[i].name);

    return 0;
}
