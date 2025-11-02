#include<stdio.h>
int main()
{
    int unit,btotal;
    printf("Enter Electricity bill unit : ");
    scanf("%d",&unit);
    if(unit<=100)
    {
        btotal=5*unit;
        printf("Electricity bill total : %d",btotal);
    }
    else if(unit>=101 && unit<=300)
    {
        btotal=7*unit;
        printf("Electricity bill total : %d",btotal);
    }
    else if(unit>300)
    {
        btotal=10*unit;
        printf("Electricity bill total : %d",btotal);
    }
    return 0;
}