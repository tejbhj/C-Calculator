#include <stdio.h>
#include "complete.h"

int main()
{
    int num1,num2;
    int a;
    printf("1.Add \n2.Sub \n3.Mul \n4.Div");
    printf("\nEnter");
    scanf("%d",&a);

    if (a==1)
    {
        printf("Enter First Number");
        scanf("%d",&num1);
        printf("Enter Second Number");
        scanf("%d",&num2);
        sum(num1,num2);
    }
    else if (a==2)
    {
        printf("Enter First Number");
        scanf("%d",&num1);
        printf("Enter Second Number");
        scanf("%d",&num2);
        diff(num1,num2);
    }
    else if (a==3)
    {
        printf("Enter First Number");
        scanf("%d",&num1);
        printf("Enter Second Number");
        scanf("%d",&num2);
        mul(num1,num2);
    }
    else if (a==4)
    {
        printf("Enter First Number");
        scanf("%d",&num1);
        printf("Enter Second Number");
        scanf("%d",&num2);
        div(num1,num2);
    }
    else
    {
        printf("Invalid");
    }
}