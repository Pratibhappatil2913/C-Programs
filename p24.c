#include<stdio.h>
struct student 
{
    int roll;
    char name[20];
    int marks;
};
int main()
{ 
    struct student s[5];
    int i, top=0;
    for(i=0; i<5; i++){
    printf("Enter the roll no:");
    scanf("%d",&s[i].roll);

    printf("Enter the name:");
    scanf("%s",&s[i].name);

    printf("Enter the marks:");
    scanf("%d",&s[i].marks);
    }

    for(i=1;i<5;i++)
    {
        if(s[i].marks> s[top].marks)
        top = i;
    }
    printf("Topper student details\n");
    printf("Roll No:%d\n Name:%s \n Marks:%d",s[top].roll, s[top].name, s[top].marks);

    return 0;
}