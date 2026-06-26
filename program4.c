#include<stdio.h>

int main()
{
    int max, a[5], i;
    
    printf("Enter the 5 numbers:");
    for( i=0; i<5; i++)
    {
        scanf("%d",&a[i]);
    }

    max = a[0];
    for(i=1; i<5; i++)
    {
        if(a[i]>max)
        max = a[i];
    }
    printf("maximum number is :%d",max);

    return 0;
}