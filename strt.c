#include <stdio.h>
struct Max
{
    int a,b,c,max;
};
int main()
{
    struct Max m;
    printf("Enter 3 Numbers :\n");
    scanf("%d",&m.a);
    scanf("%d",&m.b);
    scanf("%d",&m.c);
    if(m.a>m.b && m.a>m.c)
    m.max=m.a;
    else if(m.b>m.a && m.b>m.c)
    m.max=m.b;
    else
    m.max=m.c;
    printf("Maximum among the three : %d ",m.max);
    return 0;
}