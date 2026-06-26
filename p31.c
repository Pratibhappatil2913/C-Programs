#include<stdio.h>
int digit(int n)
{
    if(n==0)
    return 0;
    return 1+digit(n/10);
}
int main()
{
    int n , r;
    printf("Enter the digit:\n");
    scanf("%d",&n);
    if(n==0)
        r=1;
    else
       r= digit(n);
       printf("Result is:%d",r);
    return 0;
}