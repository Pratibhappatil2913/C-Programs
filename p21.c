#include<stdio.h>
int main()
{
    int a[5],i;
    int *p=a;
    printf("Enter the array elements:");
    for(i=0;i<5;i++)
    {
        scanf("%d",p);
        p++;
    }

    printf("The array elemets are :\n");
    p=a;
    for(i=0;i<5;i++)
    {
        printf("%d\n",*p);
        p++;
    }
    return 0;
}