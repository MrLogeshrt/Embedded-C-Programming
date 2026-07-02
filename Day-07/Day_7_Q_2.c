/******************************************************************************
 * File Name   : Day_7_Q_2.c
 * Title       : Employee Structure
 * Description : Demonstrates storing and displaying employee information
 *               using a user-defined structure.
 *
 * Training    : Bare Metal Embedded Programming (STM32)
 * Author      : Logeshwaran R
 * Language    : C (C99)
 ******************************************************************************/

 

#include <stdio.h>

struct Employee
{
    int empId;
    char name[20];
    float salary;
};

int main()
{
    struct Employee e;

    printf("Enter ID, Name, Salary:\n");
    scanf("%d %s %f", &e.empId, e.name, &e.salary);

    printf("ID: %d\nName: %s\nSalary: %.2f\n", e.empId, e.name, e.salary);
    return 0;
}
