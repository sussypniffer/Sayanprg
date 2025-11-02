#include <stdio.h>
int main()
{
    int a,b;
    printf("Enter Numbers :-");
    scanf("\n %d", &a);
    scanf("\n %d", &b);
    if(a>b)
    printf("\n %d is greater ",a);
    else
    printf("\n %d is greater  ",b);
    return 0;
}