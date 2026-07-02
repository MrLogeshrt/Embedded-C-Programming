/******************************************************************************
 * File Name   : Day_1_Q_1.c
 * Title       : Size of Basic C Data Types
 * Description : Demonstrates the use of the sizeof() operator to determine
 *               the memory occupied by fundamental C data types.
 *
 * Training    : Bare Metal Embedded Programming (STM32)
 * Author      : Logeshwaran R
 * Language    : C (C99)
 ******************************************************************************/


#include <stdio.h>

int main()
{
    printf("Size of (int): %zu bytes\n",sizeof(int));
    printf("Size of (short): %zu bytes\n",sizeof(short));
    printf("Size of (float): %zu bytes\n",sizeof(float));
    printf("Size of (double): %zu bytes\n",sizeof(double));
    printf("Size of (long double): %zu bytes\n",sizeof(long double));
    return 0;
}
