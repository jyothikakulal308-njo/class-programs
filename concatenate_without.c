#include<stdio.h>
#include<string.h>
void main()
{
char str1[50],str2[50],str3[50];
int i,k;
printf("Enter String 1\n");
scanf("%s",str1);
printf("Enter String 2\n");
scanf("%s",str2);
k=0;
for(i=0;str1[i]!='\0';i++)
{
str3[k]=str1[i];
k=k+1;
}
for(i=0;str2[i]='\0';i++)
{
str3[k]=str2[i];
k=k+1;
}
str3[k]='\0';
printf("The concatenated string is= %s\n",str3);
}
