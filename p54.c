#include<stdio.h>
int main()
{
    FILE *fp;
     fp= fopen("abc.txt","w");
     if(fp==NULL)
     {
        printf("Erreo opening file");
     }
     fputs("students",fp);
     fclose(fp);
return 0;
}