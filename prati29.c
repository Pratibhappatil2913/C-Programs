#include<stdio.h>
#include<stdlib.h>
int main(int argc,char *argv[])
{
    int n1 , n2 , sum=0;
    printf("name of the program:%s\n",argv[0]);
    if(argc!=3)
    {
        printf("Enter corrct");
        exit(1);
    }
    n1 = atoi(argv[1]);
    n2 = atoi(argv[2]);
    sum= n1 + n2;
    printf("Sum is:%d",sum);
    return 0;
}