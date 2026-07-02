/******************************************************************************
 * File Name   : Day_7_Q_10.c
 * Title       : Student Record Management System
 * Description : Demonstrates storing, displaying and processing multiple
 *               student records using structures.
 *
 * Training    : Bare Metal Embedded Programming (STM32)
 * Author      : Logeshwaran R
 * Language    : C (C99)
 ******************************************************************************/
 


#include <stdio.h>

struct Student
{
    char name[20];
    int age;
    int marks;
};

int main()
{
    struct Student s[2];
    int sum = 0;

    for(int i=0;i<2;i++)
    {
        printf("Enter Name, Age, Marks : ");
        scanf("%s %d %d", s[i].name, &s[i].age, &s[i].marks);
        sum += s[i].marks;
    }

    printf("Average Marks: %.2f\n", sum / 2.0);
    return 0;
}
