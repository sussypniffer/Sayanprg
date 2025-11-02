#include<stdio.h>
int main()
{
    char ch;
    int c,a,b;
    printf("Enter '+' for Addition\n");
    printf("Enter '-' for Subtraction\n");
    printf("Enter '*' for Multiplication\n");
    printf("Enter '/' for Division\n");
    printf("Enter your preference : ");
    scanf("%c",&ch);
    printf("Enter numbers to calculate : \n");
    scanf("%d",&a);
    scanf("%d",&b);
    switch(ch)
    {
        case '+':
        c=a+b;
        printf("Result : %d",c);
        break;
        case '-':
        c=a-b;
        printf("Result : %d",c);
        break;
        case '*':
        c=a*b;
        printf("Result : %d",c);
        break;
        case '/':
        c=a/b;
        printf("Result : %d",c);
        break;
        default :
        printf("INVALID INPUT");
        break;
    }
    return 0;
}