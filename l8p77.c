#include<stdio.h>
#include<string.h>
int main()
{
    char st1[30],st2[30],st3[30];
    printf("enter string 1 :");
    gets(st1);
    printf("enter string 2 :");
    gets(st2);
    printf("length of string 1 : %d\n",strlen(st1));
    printf("length of string 2 : %d\n",strlen(st2));
    strcpy(st3,st1);
    printf("string 1 is copied in string 3 : ");
    puts(st3);
    printf("concatinate string 1 and string 2 : ");
    puts(strcat(st3,st2));
    if(strcmp(st1,st2)>0)
    {
        printf("string 1 > string 2\n");
    }
    if(strcmp(st1,st2)<0)
    {
        printf("string 1 < string 2\n");
    }
    if(strcmp(st1,st2)==0)
    {
        printf("string 1 = string 2\n");
    }
    printf("revers of string 1 : ");
    puts(strrev(st1));
    printf("revers of string 2 : ");
    puts(strrev(st2));
}