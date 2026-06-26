#include<stdio.h>
int main()
{
    float a;
    float *ptr=&a;
    printf("Enter the value of a:");
    scanf("%f",&a);
    ptr=&a;
    printf("value of a:%f\n",a);
    printf("Address of a:%p\n",ptr);
    printf("Value of ptr:%p\n",ptr);
    printf("value at address:%f\n",*ptr);



    return 0;
}
