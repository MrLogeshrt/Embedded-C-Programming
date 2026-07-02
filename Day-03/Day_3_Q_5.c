/******************************************************************************
 * File Name   : Day_3_Q_5.c
 * Title       : Array Size Using sizeof()
 * Description : Demonstrates the use of the sizeof() operator to determine
 *               the total size and number of elements in an array.
 *
 * Training    : Bare Metal Embedded Programming (STM32)
 * Author      : Logeshwaran R
 * Language    : C (C99)
 ******************************************************************************/

 
#include<stdio.h>

int main()
{
    int a[5]={3,6,7,3,4};
    printf("The size of the array is %d\n",sizeof(a));
    printf("The number of elements in the array is %d",(sizeof(a))/(sizeof(a[0])));
    return 0;
}
