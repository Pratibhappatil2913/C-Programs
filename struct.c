#include<stdio.h>
struct student
{
    int roll;
    char name[50];
    int marks;
};
int main()
{
    struct student s;

    printf("Enter the roll number:");
    scanf("%d",&s.roll);

    printf("Enter the Name:");
    scanf("%s",&s.name);

    printf("Enter the marks:");
    scanf("%d",&s.marks);

    printf("Student records\n");

    printf("Roll No:%d\n",s.roll);

    printf("Name:%s\n",s.name);

    printf("Marks:%d\n",s.marks);


}

