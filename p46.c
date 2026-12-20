#include<stdio.h>
#include<string.h>
void main()
{
char str1[30],str2[30];
int i=0;
printf("Enter String1\n");
scanf("%s",str1);
while(str1[i]!='\0')
{
str2[i]=str1[i];
i++;
}
str2[i]='\0';
printf("The Original string is= %s\n",str1);
printf("The Copied string is= %s\n",str2);
}
