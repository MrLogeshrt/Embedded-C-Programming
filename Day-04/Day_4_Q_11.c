/******************************************************************************
 * File Name   : Day_4_Q_11.c
 * Title       : Sum and Average of Array Elements
 * Description : Calculates the sum and average of elements stored in an
 *               integer array using iterative processing.
 *
 * Training    : Bare Metal Embedded Programming (STM32)
 * Author      : Logeshwaran R
 * Language    : C (C99)
 ******************************************************************************/
 

 #include<stdio.h>

int main()
{
    int n,s = 0;
    printf("Enter n : ");
    scanf("%d",&n);
    int a[n];
    printf("Enter elements : \n");
    for(int i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
        s=s+a[i];
    }
    float avg = (float)s/n;
    printf("The Sum of the elements is %d and the average is %.2f",s,avg);
    return 0;
}
