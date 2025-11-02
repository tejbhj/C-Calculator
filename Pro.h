#include<stdio.h>

int pro, loop;
void mul(int num1,int num2)
{
    for(loop=1;loop<=num2;loop++)
        {
            pro+=num1;
        }
    printf("Product is %d",pro);
}