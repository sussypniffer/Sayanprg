#include<stdio.h>
void input(int,int *);
void increment(int,int *);
void display(int,int *);
int main()
{
    int n;
    scanf("%d",&n);
    int a[n];
    input(n,a);
    display(n,a);
    increment(n,a);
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
void increment(int n,int *a)
{
    int i;
    for(i=0;i<n;i++)
    {
    a[i]=a[i]+1;
    }
}
void display(int n,int *a)
{
    int i;
    for(i=0;i<n;i++)
    {
    printf("%d ", a[i]);
    }
}