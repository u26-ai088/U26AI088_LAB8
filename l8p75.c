#include<stdio.h>
int main()
{
    char st1[30],st2[30];
    printf("enter string 1 : ");
    gets(st1);
    printf("enter string 2 : ");
    gets(st2);
    //st1[i]!='\0'&&st1[i]!='\n' && st2[i]!='\0'&&st2[i]!='\n'
    for(int i=0;i<30;i++)
    {
        if(st1[i]>st2[i]){
            printf("string 1 > string 2");
            return 0;
        }
        else if(st1[i]<st2[i]){
            printf("string 1 < string 2");
            return 0;
        }
    }
    printf("both the strings are equal");
    return 0;
}