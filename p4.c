#include<stdio.h>
int main()
{
    int a ,b ,sum;
    int *ptr1 = &a;
    int *ptr2 = &b;
    // int *ptr3 = &sum;

    printf("Enter the value of a:");
    scanf("%d",&a);

    printf("Enter the value of b:");
    scanf("%d",&b);

    sum= *ptr1 + *ptr2;
    printf("Addition is:%d",sum);


    return 0;
}