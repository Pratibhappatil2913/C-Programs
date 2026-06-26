#include<stdio.h>
int fact(int n);
int fact(int n)
{
    if(n==1)
        return 1;
    else
        return n*fact(n-1);
}
int main()
{
    int n , r;
    printf("Enter the number:\n");
    scanf("%d",&n);
    r= fact(n);
    printf("the factorial number is %d",r);
    return 0;
}