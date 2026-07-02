/******************************************************************************
 * File Name   : Day_1_Q_10.c
 * Title       : Unsigned Character Overflow
 * Description : Demonstrates overflow that occurs when arithmetic results
 *               exceed the storage capacity of an unsigned character.
 *
 * Training    : Bare Metal Embedded Programming (STM32)
 * Author      : Logeshwaran R
 * Language    : C (C99)
 ******************************************************************************/


#include <stdio.h>

int main() {
    unsigned char value = 100;
    value = value * 10;
    printf("Value = %d", value);
    return 0;
}
