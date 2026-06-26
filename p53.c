#include<stdio.h>
int main()
{
    int a, b, temp;
    int *p1=&a;
    int *p2=&b;
   
    printf("Enter the number of a:");
    scanf("%d",&a);

    printf("Enter the number of b:");
    scanf("%d",&b);

    printf("Before swapping:a=%d b=%d\n",*p1,*p2);

    temp=*p1;
    *p1=*p2;
    *p2=temp;

    printf("After swapping: a=%d b=%d\n",*p1,*p2);

    return 0;
}