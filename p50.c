#include<stdio.h>
void swap(int *p1, int *p2)
{
    printf("Before swapping a=%d,b=%d\n",*p1,*p2);
    int temp;
    temp = *p1;
    *p1 = *p2;
    *p2 = temp;

    printf("After swapping a=%d,b=%d\n",*p1,*p2);
}
int main()
{
    int a,b;
    int *p1=&a;
    int *p2=&b;
    printf("Enter the value of a:");
    scanf("%d",&a);

    printf("Enter the value of b:");
    scanf("%d",&b);

    swap(p1,p2);
    return 0;
}