#include<stdio.h>
int fibo(int n)
{
    if(n==0)
    return 0;
    else if(n==1)
    return 1;
    else
    return fibo(n-1)+fibo(n-2); 
}
int main()
{
    int i, limit;
    printf("Enter the limit:");
    scanf("%d",&limit);

    for(i=0;i<limit;i++)
    {
        printf("%d\t",fibo(i));
    }
    
    return 0;
}