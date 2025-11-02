#include<stdio.h>


void div(int num1,int num2)
{
    int quo;
    quo = 0;
    while (num1 >= num2)
        {
            num1 = num1 + (-num2);
            quo++;
        }
    printf("Quotient is %d",quo);
}
