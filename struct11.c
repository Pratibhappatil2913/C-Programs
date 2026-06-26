#include<stdio.h>

struct address
{
    int flatno;
    char city[20];
};
    struct student
    {
        int rollno;
        char name[20];
        struct address a;
    };

int main()
{
struct student s;
printf("Enter the roll:");
scanf("%d",&s.rollno);

printf("Enter the name:");
scanf("%s",&s.name);

printf("Enter the flat no:");
scanf("%d",&s.a.flatno);

printf("Enter the city:");
scanf("%s",&s.a.city);

printf("student information\n");
printf("RollNO:%d\n Name:%s\n Flatno:%d\n city:%s\n",s.rollno, s.name, s.a.flatno,s.a.city);
    
    return 0;
}