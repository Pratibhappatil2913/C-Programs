// #include<stdio.h>
// int main()
// {
//     int a=1;
//     int *ptr=&a;
//     *ptr=100;
//     printf("upadated value of a:%d",a);
//     return 0;
// }



#include<stdio.h>
int main()
{
    int a ,b;
    int *ptr1=&a, *ptr2=&b;
    printf("Enter the value of a and b:");
    scanf("%d%d",&a,&b);
    printf("Value ofa and b:%d %d\n",a,b);
    printf("Adress of a and b:%p %p\n",&a,&b);
    printf("Value of a and b:%p %p\n",ptr1,ptr2);
    printf("value at address of a and b:%d %d",*ptr1,*ptr2);
    return 0;
}