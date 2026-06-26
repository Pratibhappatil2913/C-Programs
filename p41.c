#include<stdio.h>
int main(int argc, char *argv[])
{
    int i;
    printf("\n Number of argument:%d",argc);

    printf("\n Name of the program:%s",argv[0]);

    for(i=1;i<argc;i++)
    {
        printf("\n user input string %d:%s",i,argv[i]);
    }
    return 0;
}