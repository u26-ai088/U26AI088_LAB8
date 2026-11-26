#include<stdio.h>
#include<string.h>
int main()
{
    char name[50][50],tamp[50];
    int n;
    printf("number of students : ");
    scanf("%d",&n);
    printf("enter students name : ");
    for(int i=0;i<n;i++)
    {
        scanf("%s",&name[i]);
    }
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            if(strcmp(name[i],name[j])<0)
            {
                strcpy(tamp,name[i]);
                strcpy(name[i],name[j]);
                strcpy(name[j],tamp);
            }
        }
    }
    printf("short name :\n");
    for(int i=0;i<n;i++)
    {
        puts(name[i]);
    }
}