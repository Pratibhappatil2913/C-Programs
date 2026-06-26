#include<stdio.h>
int main()
{
    int a , b , temp;
    int *ptr1 = &a;
    int *ptr2 = &b;

    printf("Enter the value of a:");
    scanf("%d",&a);

    printf("Enter the value of b:");
    scanf("%d",&b);

    printf("Before swapping a=%d,b=%d\n",a,b);
    temp = *ptr1;
    *ptr1 = *ptr2;
    *ptr2 = temp;
    printf("After swapping a=%d,b=%d\n",a,b);


    return 0;
}