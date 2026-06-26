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
        if(a[i]<min)
        min= a[i];
    }
    printf("Minimum number is:%d\n",min);

    max=a[5];
    for(i=5;i<10;i++)
    {
     if(a[i]>max)
     max= a[i];
    }
    printf("Maximum number is %d\n",max);

return 0; 
}