/******************************************************************************
 * File Name   : Day_2_Q_8.c
 * Title       : Bitwise Status Flags
 * Description : Demonstrates how multiple status flags can be stored and
 *               manipulated using bitwise operations.
 *
 * Training    : Bare Metal Embedded Programming (STM32)
 * Author      : Logeshwaran R
 * Language    : C (C99)
 ******************************************************************************/


#include<stdio.h>
int main()
{
    int s=0;
    s = s|(1<<0);
    s = s|(2<<3);
    printf("The status value is %d",s);
    return 0;

}
