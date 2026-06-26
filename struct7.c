#include<stdio.h>
struct emp
{
    int id;
    char name[20];
    int salary[6];
};
int main()
{
    struct emp e;
    int i, total=0;

    printf("Enter the id:");
    scanf("%d",&e.id);

    printf("Enter the name:");
    scanf("%s",&e.name);

    printf("Enter 6 months salary:");
    for(i=0; i<6; i++)
    {
        scanf("%d",&e.salary[i]);
        total = total + e.salary[i];
    }
    printf("Employee information\n");
    printf("Id:%d\n",e.id);
    printf("Name:%s",e.name);
    for(i=0; i<6; i++){
        printf("Salary:%d:%d\n",i+1,e.salary[i]);
    }
   
    printf("Toatl Salary:%d",total);
    

    return 0;
}