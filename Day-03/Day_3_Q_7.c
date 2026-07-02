/******************************************************************************
 * File Name   : Day_3_Q_7.c
 * Title       : Copy One Array to Another
 * Description : Demonstrates copying all elements from one array into
 *               another using iterative loops.
 *
 * Training    : Bare Metal Embedded Programming (STM32)
 * Author      : Logeshwaran R
 * Language    : C (C99)
 ******************************************************************************/
 
 #include<stdio.h>

int main()
{
    int a[5]={1,2,3,4,5};
    int b[5];
    for (int i=0;i<5;i++)
    {
        b[i]=a[i];
    }
    printf("The copied array elements are : \n");
    for(int j=0;j<5;j++)
    {
        printf("%d ",b[j]);
    }
    return 0;
}
