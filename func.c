#include<stdio.h>
void input(int,int *);
int max(int,int *);
void display(int,int *);
int sum(int,int *);
int main()
{
    int n;
    int maxi,sumi;
    scanf("%d",&n);
    int a[n];
    input(n,a);
    maxi=max(n,a);
    printf("Maximum :  %d ", maxi);
    sumi=sum(n,a);
    printf("Sum = %d", sumi);
    display(n,a);
    return 0;
}
void input(int n,int *a)
{
    int i;
    printf("Enter the elements of the array\n");
    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
}
int max(int n,int *a)
{
    int t,i;
    t=a[0];
    for(i=0;i<n;i++)
    {
    if(t<a[i])
        t=a[i];
    }
    return t;
}
int sum(int n,int *a)
{
    int i,s=0;
    for(i=0;i<n;i++)
    {
    s=s+a[i];
    }
    return s;
}
void display(int n,int *a)
{
    int i;
    for(i=0;i<n;i++)
    {
    printf("%d ", a[i]);
    }
}