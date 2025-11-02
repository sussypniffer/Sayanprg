#include <stdio.h>
int main()
{
    int y;
    scanf("%d", &y);
    if(y%100==0 && y%400==0||y%4==0)
    printf("Leap");
    else
    printf("Not Leap");
    return 0;
}