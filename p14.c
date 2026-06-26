#include<stdio.h>
int main()
{
    int a[10],i,max,min;
    printf("Enter the 10 array elements:");
    for(i=0;i<10;i++)
    {
        scanf("%d",&a[i]);
    }

    min=a[0];
    for(i=1;i<5;i++)
    {
        if(min>a[i])
        min=a[i];
    }
    printf("minimum number is %d",min);

    max=a[5];
    for(i=6;i<10;i++)
    {
        if(max<=a[i])
        max=a[i];
    }
    printf("maximum number is%d",max);
}