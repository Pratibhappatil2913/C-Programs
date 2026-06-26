
#include<stdio.h>
int main()
{
    int i ,arr[5];
    int *p=arr;

    printf("Enter the array elements:");
    for(i=0;i<5;i++)
    {
        scanf("%d",p);
        p++;
    }
    p=arr;
    printf("array elements are:\n");
    for(i=0;i<5;i++)
    {
        printf("%d\n",*p);
        p++;
    }
    return 0;
}