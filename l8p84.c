#include<stdio.h>
#include<string.h>
int main()
{
  char st1[100],st2[100];
  printf("enter string : ");
  gets(st1);
  strcpy(st2,st1);
  strrev(st1);
  for(int i=0;st1[i]!='\0';i++)
  {
    if(st1[i]!=st2[i])
    {
       printf("string is not pelindrom");
       return 0;
     }
  }
  printf("string is palindrom");
  return 0;
}