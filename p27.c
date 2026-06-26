#include<stdio.h>
int main(int argc , char *argv[])
{
    int i;
    printf("Number of arguments:%d\n",argc);

    printf("Name of the program:%s",argv[0]);

    for(i=0; i<argc; i++)
    {
        printf("\n user input string %d:%s",i,argv[i]);
    }
return 0;
}