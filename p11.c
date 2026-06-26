#include<stdio.h>
int main()
{
    int sum=0, i, a[5];
    printf("Enter the array Elements:");
    for(i=0; i<5; i++)
    {
        scanf("%d",&a[i]);
    }

    printf("The sum is:");
    for(i=0; i<5; i++)
    {
        sum = sum+a[i];
    }
    printf("%d",sum);
}