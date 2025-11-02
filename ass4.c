#include<stdio.h>
int main()
{
    int mark;
    printf("Enter your acquired mark : ");
    scanf("%d",&mark);
    if(mark>=90)
    printf("Grade A");
    else if(mark>=75)
    printf("Grade B");
    else if(mark>=50)
    printf("Grade C");
    else if(mark<50)
    printf("Fail");
    return 0;
}