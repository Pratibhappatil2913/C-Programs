#include<stdio.h>
int main()
{
    int a[10],i,j;
    printf("Enter the 10 array elements:");
    for(i=0;i<10;i++)
    {
        scanf("%d",&a[i]);
    }
    for(i=0;i<10;i++)
    {
        for(j=i+1;j<10;j++)
        {
        if(a[i]==a[j])
        {
            printf("The dupicate elements are:%d\n",a[i]);
            break;
        }
        }   
    }
return 0;
}