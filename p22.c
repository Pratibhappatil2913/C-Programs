#include<stdio.h>
struct person {
    int age;
    int weight;
    char name[20];
};
int main()
{
    struct person n;
    struct person *p = &n;
    printf("Enter the age and weight and name:");
    scanf("%d%d%s",&p->age, &p->weight ,&p->name);

    printf("\n person record:\n");
    printf("Age:%d \n Weight:%d\n Name:%s",p->age, p->weight, p->name);
   
    return 0;
}