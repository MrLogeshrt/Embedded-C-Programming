/******************************************************************************
 * File Name   : Day_7_Q_9.c
 * Title       : Sorting an Array of Structures
 * Description : Demonstrates sorting multiple structure records based on
 *               a selected member value.
 *
 * Training    : Bare Metal Embedded Programming (STM32)
 * Author      : Logeshwaran R
 * Language    : C (C99)
 ******************************************************************************/

 
#include <stdio.h>

struct Student
{
    int roll;
    int marks;
};

int main()
{
    struct Student s[3] = {{1,80},{2,70},{3,90}};
    struct Student temp;

    for(int i=0;i<3;i++)
    {
        for(int j=i+1;j<3;j++)
        {
            if(s[i].marks > s[j].marks)
            {
                temp = s[i];
                s[i] = s[j];
                s[j] = temp;
            }
        }
    }

    for(int i=0;i<3;i++)
        printf("Roll : %d and Marks : %d\n", s[i].roll, s[i].marks);

    return 0;
}
