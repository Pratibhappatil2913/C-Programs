#include<stdio.h>
int Square(int *p)
{
    int Square;
    Square = (*p) * (*p) ;
    return Square;
}
int main()
{
    int n,r;
    int *p = &n;
    printf("Enter the number is:");
    scanf("%d",p);

    r= Square(p);
    printf("Square of number is:%d",r);
    return 0;
}