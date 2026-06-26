#include<stdio.h>
struct student 
{
    int roll;
    char name[20];
};
int main()
{
    struct student s;
    printf("Enter the roll no:");
    scanf("%d",&s.roll);

    printf("Enter the name:");
    scanf("%s",&s.name);

    printf("Student record is\n");
    printf("RollNO:%d\n Name:%s\n",s.roll,s.name);
    return 0;
}