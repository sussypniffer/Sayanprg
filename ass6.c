#include<stdio.h>
int main()
{
    int a,b,c;
    printf("Enter three numbers to check : \n");
    scanf("%d",&a);
    scanf("%d",&b);
    scanf("%d",&c);
    if(a>b && a>c)
    printf("Largest : %d",a);
    else if(b>a && b>c)
    printf("Largest : %d",b);
    else
    printf("Largest : %d",c);
    return 0;
}