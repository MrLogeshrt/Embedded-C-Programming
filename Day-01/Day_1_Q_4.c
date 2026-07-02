/******************************************************************************
 * File Name   : Day_1_Q_4.c
 * Title       : Celsius to Fahrenheit Conversion
 * Description : Converts temperature from Celsius to Fahrenheit using the
 *               standard conversion formula.
 *
 * Training    : Bare Metal Embedded Programming (STM32)
 * Author      : Logeshwaran R
 * Language    : C (C99)
 ******************************************************************************/


#include <stdio.h>
#include <stdlib.h>

int main()
{
    float temp;
    printf("Enter the temperature in (degree celsius) : ");
    scanf("%f",&temp);
    printf("The temperature is : %.2f",temp);
    return 0;
}
