#include<stdio.h>
union student
{
    int rollno;
    char name[20];
    int perc;
};
int main()
{
    union student s;
    printf("Enter the rollno:");
    scanf("%d",s.rollno);

    printf("Enter the name:");
    scanf("%s",&s.name);

    printf("Enter the percentage:");
    scanf("%d",&s.perc);

    printf("Student record\n");
    printf("RollNO:%d\n Name:%s\n percntage :%d",s.rollno,s.name,s.perc);
    return 0;
}