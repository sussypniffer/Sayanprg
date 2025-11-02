#include <stdio.h>
int main()
{
    int mark;
    printf("Enter your score :- ");
    scanf("\n %d", &mark);
    if(mark>=90)
    printf("Outstanding");
    else if(mark>=80)
    printf("Excellent");
    else if(mark>=70)
    printf("A");
    else if(mark>=60)
    printf("B");
    else if(mark>=50)
    printf("C");
    else if(mark>=40)
    printf("D");
    else
    printf("FAILED");
    return 0;
}