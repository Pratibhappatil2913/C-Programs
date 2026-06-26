#include<stdio.h>
int add(int *p1, int *p2)
{
    int sum=0;
    sum= *p1 + *p2;
    return sum;
}
int main()
{
    int a,b,r;
    int *p1=&a;
     int *p2=&b;
    printf("Enter the a and b:");
    scanf("%d%d",&a,&b); //scanf("%d%d",p1,p2); both are valid

    r=add(p1,p2);

    printf("SUM is :%d",r);

    return 0;
}