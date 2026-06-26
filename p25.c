#include<Stdio.h>
struct car{
    int id;
    char name[20];
    int rent;
};

int main()
{
    struct car c[3];
    int days, i, sum=0,total;
    printf("Enter the days:"); 
    scanf("%d",&days);

    for(i=0; i<3; i++)
    {
        printf("Enter the id:");
        scanf("%d",&c[i].id);

        printf("Enter the name:");
        scanf("%s",&c[i].name);

        printf("Enter the rent");
        scanf("%d",&c[i].rent);
    }

    for(i=0;i<3;i++)
    {
        sum= sum+c[i].rent;
    }

    total = sum* days;
    printf("Total number of rent:%d",total);

    return 0;
}