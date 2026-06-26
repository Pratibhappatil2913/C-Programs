#include<stdio.h>
int main()
{
    int arr[5],sum=0, i;
    int *p = arr;
    printf("Enter 5 array elements:");
    for(i=0;i<5;i++)
    {
        scanf("%d",p);
        p++;
    }
    p=arr;
    printf("The sum is:");
    for(i=0;i<5;i++)
    {
        sum=sum+*p;
        p++;
    }
    printf("%d",sum);
    return 0;
}