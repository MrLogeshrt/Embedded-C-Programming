/******************************************************************************
 * File Name   : Day_7_Q_11.c
 * Title       : Book Information Management System
 * Description : Demonstrates managing book records using structures,
 *               including operations such as searching and displaying data.
 *
 * Training    : Bare Metal Embedded Programming (STM32)
 * Author      : Logeshwaran R
 * Language    : C (C99)
 ******************************************************************************/
 


#include <stdio.h>

struct Book
{
    char title[20];
    float price;
};

int main()
{
    struct Book b[3];
    int max=0, min=0;

    for(int i=0;i<3;i++)
    {
        printf("Enter Title and Price :  ");
        scanf("%s %f", b[i].title, &b[i].price);
    }

    for(int i=1;i<3;i++)
    {
        if(b[i].price > b[max].price)
        {
            max = i;
        }
        if(b[i].price < b[min].price)
        {
            min = i;
        }
    }

    printf("Costliest: %s %.2f\n", b[max].title, b[max].price);
    printf("Cheapest: %s %.2f\n", b[min].title, b[min].price);

    return 0;
}
