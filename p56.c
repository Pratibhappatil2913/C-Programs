#include<stdio.h>
struct student 
{
    int roll;
    char name[20];
    int marks[5];
};
int main()
{
    struct student s;
    int sum=0 , i;
    float avg;

    printf("Enter the roll number:");
    scanf("%d",&s.roll);

    printf("Enter the name:");
    scanf("%s",&s.name);

    printf("Enter the 5 subject marks: ");
    for(i=0; i<5; i++)
    {
       scanf("%d",&s.marks[i]);
       sum = sum + s.marks[i];
    }
        avg = sum/5.0;

    printf("Student information:");
    printf("Roll:%d\n Name:%s\n ",s.roll,s.name);

    printf("marks of 5 subject:");
    for(i=0; i<5; i++)
    {
        printf("%d\n",s.marks[i]);
    }
    printf("Average:%f",avg);
    return 0;
    
}