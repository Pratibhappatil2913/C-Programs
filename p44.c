#include<stdio.h>
int smallest(int *p)
{
    int min,i;
    min=*p;
    for(i=0; i<5; i++)
    {
        if(*p<min)
        {
            min=*p;
        }
        p++;
    }
    return min;
}
int main()
{
    int a[5],i,r;
    int *p=a;
    printf("Enter the 5 array elements:");
    for(i=0; i<5; i++)
    {
    scanf("%d",p);
    p++;
    }
    r=smallest(a);
    printf("The smallest elements are :%d",r);
    return 0;
}