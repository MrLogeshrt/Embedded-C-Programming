/******************************************************************************
 * File Name   : Day_7_Q_1.c
 * Title       : Basic Structure Declaration
 * Description : Demonstrates the declaration, initialization and access of
 *               members of a simple structure in C.
 *
 * Training    : Bare Metal Embedded Programming (STM32)
 * Author      : Logeshwaran R
 * Language    : C (C99)
 ******************************************************************************/

 
#include <stdio.h>

struct Student
{
    int id;
    char name[20];
};

int main()
{
    struct Student s = {262052, "Logesh"};

    printf("ID: %d\n", s.id);
    printf("Name: %s\n", s.name);

    return 0;
}
