#include<stdio.h>
struct student
{
    int rollno;
    char name[20];
    int marks[5];
    float avg;
};
int main()
{
    int i, sum=0;
    struct student s;
    printf("Enter the Roll No:");
    scanf("%d",&s.rollno);

    printf("Enter the name:");
    scanf("%s",&s.name);

    printf("Enter the 5 subject marks:");
    for(i=0; i<5; i++)
    {
        scanf("%d",&s.marks[i]);
        sum = sum + s.marks[i];
    }
    s.avg= sum/5;
    
    printf("---------Student Information----------\n");
    printf("Roll NO : %d\n",s.rollno);
    printf("Name:%s\n",s.name);
    printf("Marks of 5 subject\n:");
    for(i=0; i<5; i++)
    {
        printf("subject %d:%d\n",i+1,s.marks[i]);

    }
    printf("Average:%2f",s.avg);
    return 0;
}