/******************************************************************************
 * File Name   : Day_1_Q_12.c
 * Title       : Arithmetic Overflow Using uint8_t
 * Description : Demonstrates arithmetic overflow when performing operations
 *               beyond the range of an unsigned 8-bit integer.
 *
 * Training    : Bare Metal Embedded Programming (STM32)
 * Author      : Logeshwaran R
 * Language    : C (C99)
 ******************************************************************************/

#include <stdio.h>
#include <stdint.h>

int main() {
    uint8_t value = 250;
    value = value + 10;
    printf("Final value = %d", value);
    return 0;
}
