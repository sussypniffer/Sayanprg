#include<stdio.h>
#include<stdlib.h>
#include<time.h>
void input(int);
int main()
{
    srand(time(NULL));
    int rdn=rand()%100+1;
    printf("Welcome to Guess the Number : \n");
    printf("Lets Start :- \n");
    input(rdn);
    return 0;
}
void input(int rdn)
{
    int i,a,flag=0;
    for(i=0;i<=100;i++)
    {
    printf("Enter Number : \n");
    scanf("%d",&a);
    if(a>rdn)
    {
        printf("Too high, Try Again\n");
    }
    else if(a<rdn)
    {
        printf("Too low, Try Again\n");
    }
    else
    {
        flag=1;
        break;
    }
    }
    if(flag==1)
    printf("Congralutions You found the Number.\n");
    printf("PROGRRAM TERMINATED");
}