#include<stdio.h>
struct student
{
    int roll;
    int lang,sci,comp,total;
};
int main()
{
    struct student s;
    printf("Enter Roll Number of the student : \n");
    scanf("%d",&s.roll);
    printf("Enter marks obtained in Language : \n");
    scanf("%d",&s.lang);
    printf("Enter marks obtained in Science : \n");
    scanf("%d",&s.sci);
    printf("Enter marks obtained in Computer : \n");
    scanf("%d",&s.comp);
    s.total=s.comp+s.lang+s.sci;
    printf("Roll Number of Student : %d\n",s.roll);
    printf("Language : %d\n",s.lang);
    printf("Science : %d\n",s.sci);
    printf("Computer : %d\n",s.comp);
    printf("Total marks obtained out of 300 : %d",s.total);
    return 0;
}