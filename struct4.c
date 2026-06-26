#include<stdio.h>

struct emp
{
    int id;
    char name[40];
    float salary;
};
int main()
{
    struct emp e;
    printf("Enter id :");
    scanf("%d",&e.id);

    printf("Enter the name:");
    scanf("%s",&e.name);

    printf("Enter the salary:");
    scanf("%f",&e.salary);

    printf("Employee detail\n");
    printf("Id:%d\n Name:%s \n Salary:%f",e.id,e.name,e.salary);

    return 0;

}