/******************************************************************************
 * File Name   : Day_7_Q_3.c
 * Title       : Multiple Student Records
 * Description : Demonstrates storing information for multiple students
 *               using structures.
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

int main() {
    struct Student s[3];

    for(int i=0;i<3;i++)
    {
        printf("Enter Roll and Name : ");
        scanf("%d %s", &s[i].roll,&s[i].name);
    }

    for(int i=0;i<3;i++)
    {
        printf("Student %d\n",i+1);
        printf("Roll: %d \nName: %s\n", s[i].roll, s[i].name);
    }
    return 0;
}
