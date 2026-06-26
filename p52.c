// #include<stdio.h>
// int main()
// {
//     char n='a';
//     char *p=&n;
//     printf("Value of n is:%d\n",n);
//     printf("Address of n is :%p\n",&n);
//     printf("address at p is:%p\n",p);
//     printf("value at that address:%c\n",*p);
//     return 0;
// }


// #include<stdio.h>
// int main()
// {
//     int n=10;
//     int *p=&n;
//     *p=11;
//     printf("Number is :%d",*p);
//     return 0;
// }

#include<stdio.h>
int main()
{
    int n1,n2,sum=0;
    int *p1=&n1;
    int *p2=&n2;
    printf("Enter the number of n1:");
    scanf("%d",&n1);

    printf("Enter the number of n2:");
    scanf("%d",&n2);

    sum = (*p1) + (*p2);
    printf("Sum of numbers are :%d",sum);

    return 0;
}