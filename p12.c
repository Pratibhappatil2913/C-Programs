#include<stdio.h>
int main()
{
    int arr[5],i,max=0;
    int *p=&arr[0];

    printf("Enter the array elements:");
    for(i=0;i<5;i++)
    {
        scanf("%d",p);
        p++;
    }

    p=arr;
    max = *p;
    for(i=0;i<5;i++)
    {
        if(*p>max)
        max=*p;
        p++;
    }
    printf("\n maximum array elements :%d",max);
    return 0;
}