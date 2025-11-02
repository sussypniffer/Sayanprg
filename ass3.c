#include<stdio.h>
int main()
{
    int num1,num2;
    printf("Enter both the numbers to check the largest : \n");
    scanf("%d",&num1);
    scanf("%d",&num2);
    if(num1<num2)
    printf("Largest : %d",num2);
    else
    printf("Largest : %d",num1);
    return 0;
}