#include<stdio.h>
int main()
{
    int num;
    printf("Enter the number to check whether it is positive or negative : ");
    scanf("%d", &num);
    if(num>0)
    printf("Positive number");
    else
    printf("Negative number");
    return 0;
}