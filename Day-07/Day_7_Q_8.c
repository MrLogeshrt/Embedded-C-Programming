/******************************************************************************
 * File Name   : Day_7_Q_8.c
 * Title       : Nested Structures
 * Description : Demonstrates how one structure can contain another
 *               structure as one of its members.
 *
 * Training    : Bare Metal Embedded Programming (STM32)
 * Author      : Logeshwaran R
 * Language    : C (C99)
 ******************************************************************************/

 
#include <stdio.h>

struct Address
{
    char city[20];
};

struct Student
{
    int roll;
    struct Address addr;
};

int main()
{
    struct Student s = {1, "Chennai"};

    printf("Roll: %d\nCity: %s\n", s.roll, s.addr.city);
    return 0;
}
