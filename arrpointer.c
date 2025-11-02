#include <stdio.h>
int main()
{
    int a;
    int *p;
    //pointer
    printf("Enter Number");
    scanf("%d", &a);
    p= &a;
    printf("The number : %d", a);
    printf("The Number's Address : %d", p);
    return 0;
}