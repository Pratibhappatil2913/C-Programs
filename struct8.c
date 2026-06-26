#include<stdio.h>
struct employee{
    int id;
    char name[20];
    float salary;
};

int main()
{
    struct employee e;
    printf("Enter the employee Id:");
    scanf("%d",&e.id);

    printf("Enter the employee name:");
    scanf("%s",&e.name);

    printf("Enter the salary:");
    scanf("%f",&e.salary);

    printf("Employee information\n");
    printf("Id:%d\n name:%s\n salary:%f",e.id,e.name,e.salary);
    
    
    return 0;
}