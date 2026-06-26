#include<stdio.h>
struct student
{
    int roll;
    char name[20];
    int marks;
};
int main()
{
    struct student s;
    printf("Enter the roll number:");
    scanf("%d",&s.roll);

    printf("Enter the name:");
    scanf("%s",&s.name);

    printf("Enter the marks:");
    scanf("%d",&s.marks);

    printf("Student record:\n");
    printf("Roll No:%d \n Name:%s \n Marks:%d\n",s.roll,s.name,s.marks);

    return 0;
}