#include<stdio.h>
void input(int,int);
void calculate(int,int);
int main()
{
    int a,b;
    input(a,b);
    calculate(a,b);
    return 0;
}
void input(int a,int b)
{
    printf("Enter the Numbers to calculate : \n");
    scanf("%d",&a);
    scanf("%d",&b);
}
void calculate(int a,int b)
{
    char ch;
    int c;
    printf("Enter '+' for Addition.\n");
    printf("Enter '-' for Subtraction.\n");
    printf("Enter '*' for Multiplication.\n");
    printf("Enter '/' for Division.\n");
    printf("Enter your preference :- \n");
    scanf("%c",&ch);
    switch(ch)
    {
        case '+':
        c=a+b;
        printf("Sum : %d",c);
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
}