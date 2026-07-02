/******************************************************************************
 * File Name   : Day_7_Q_6.c
 * Title       : Passing Structure by Reference
 * Description : Demonstrates modifying structure members by passing the
 *               structure address to a function.
 *
 * Training    : Bare Metal Embedded Programming (STM32)
 * Author      : Logeshwaran R
 * Language    : C (C99)
 ******************************************************************************/

 
#include <stdio.h>

struct Student
{
    int marks;
};

void update(struct Student *s)
{
    int n;
    printf("Enter marks to update : ");
    scanf("%d",&n);
    s->marks = n;
}

int main()
{
    struct Student s = {75};
    printf("Original Marks : 75\n");
    update(&s);
    printf("Updated Marks: %d\n", s.marks);
    return 0;
}
