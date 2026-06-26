#include<stdio.h>
struct student {
    int rollno;
    char name[20];
    int marks;
    float perc;
};
int main()
{
    struct student s[5];
    int i;
    for(i=0; i<5; i++)
    {
        printf("student %d",i+1);
    printf("Enter th roll no:\n");
    scanf("%d",&s[i].rollno);

    printf("Enter the name:\n");
    scanf("%s",&s[i].name);

    printf("Enter the marks: \n");
    scanf("%d",&s[i].marks);

    s[i].perc=(s[i].marks/500.0)*100.0;
    }

    for(i=0; i<5; i++)
    {
    printf("Roll No:%d\n",s[i].rollno);
    printf("Name:%s\n",s[i].name);
    printf("marks:%d\n",s[i].marks);
    printf("perc:%f\n",s[i].perc);
    }
    return 0;
}