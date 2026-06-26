#include<stdio.h>
void num (int *p)
{
    printf(" Number is:%d",*p);
    
}
int main()
{
    int n;
    int *p=&n;
   
    printf("Enter the number:");
    scanf("%d",p);

     num(p);
    // printf("Number is %d",r);


    return 0;
}