/******************************************************************************
 * File Name   : Day_1_Q_8.c
 * Title       : Array Traversal
 * Description : Demonstrates how to access and display elements of an
 *               integer array using loops.
 *
 * Training    : Bare Metal Embedded Programming (STM32)
 * Author      : Logeshwaran R
 * Language    : C (C99)
 ******************************************************************************/


#include <stdio.h>
#include <stdlib.h>

int main()
{
    int s[10] = [34,789,45,231,555,90,0,256,654,123];
    int i;
    for (i=0;i<sizeof(s);i++)
    {
        printf("Sensor data : %d",s[i]);
        if((s[i]>=0)&&(s[i]<256))
        {
            printf("Sensor data within range\n");
        }
        else
        {
            printf("Senser data out of range\n");
        }
    }
    return 0;
}
