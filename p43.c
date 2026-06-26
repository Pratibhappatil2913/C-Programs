#include<Stdio.h>
#include<stdlib.h>
int main(int argc, char *argv[])
{
    float area;
    int r;
    printf("Number of arguments:%d\n",argc);

    printf("Name of the program:%s\n",argv[0]);

    if(argc<2)
    {
        printf("Enter the radius:");
        return 1;
    }

    r = atoi(argv[1]);
    
        area = 3.142*r *r;
    
    printf("Area of circle is:%f\n",area);
    return 0;
}