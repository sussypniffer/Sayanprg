#include<stdio.h>
void input(int,int *);
int process(int,int *);
void display(int,int *);
int main()
{
    int n;
    printf("Enter the range of Array : ");
    scanf("%d",&n);
    int a[n];
    input(n,a);
    printf("Process is being called\n");
    process(n,a);
    return 0;
}
void input(int n,int *a)
{
    int i;
    printf("Enter the array elements : \n");
    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
}
int process(int n,int *a)
{
    printf("Enter '1' to get summation of the Array.\n");
    printf("Enter '2 to increment alues of the Array by 1.\n");
    int ch,i,s=0;
    printf("Enter your Choice : \n");
    scanf("%d",&ch);
    switch(ch)
    {
        case 1:
        printf("Sum is being processed :- \n");
        for(i=0;i<n;i++)
        {
            s=s+a[i];
        }
        printf("Sum Total : %d \n",s);
        break;
        case 2:
        printf("Values in the array increased by 1 : \n");
        for(i=0;i<n;i++)
        {
            a[i]=a[i]+1;
        }
        display(n,a);
        break;
    }
}
void display(int n,int *a)
{
    int i;
    printf("Result : \n");
    for(i=0;i<n;i++)
    {
    printf(" %d ",a[i]);
    }
}