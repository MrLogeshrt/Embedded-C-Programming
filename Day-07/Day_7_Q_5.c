/******************************************************************************
 * File Name   : Day_7_Q_5.c
 * Title       : Passing Structure to a Function
 * Description : Demonstrates passing a structure variable to a function
 *               using call by value.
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

void display(struct Student s)
{
    printf("Roll : %d \nName : %s\n", s.roll, s.name);
}

int main() {
    struct Student s = {1, "Logesh"};
    display(s);
    return 0;
}
