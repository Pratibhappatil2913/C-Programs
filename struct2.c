#include<stdio.h>

struct student
{
    int rollno;
    char name[20];
    int marks;
};

int main()
{
    struct student s;
    printf("Enter the  roll number:");
    scanf("%d",&s.rollno);

    printf("Enter the name:");
    scanf("%s",&s.name);

    printf("Enter the marks:");
    scanf("%d",&s.marks);

    printf("Student detail\n");
    printf("RollNo:%d\n Name:%s\n Marks:%d",s.rollno,s.name,s.marks);

    return 0;
}