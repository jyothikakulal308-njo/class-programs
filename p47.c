#include<stdio.h>
#include<stdlib.h>
#include<string.h>
void main()
{
char str1[50],str2[50];
printf("Enter String 1\n");
scanf("%s",str1);
printf("Enter String 2\n");
scanf("%s",str2);
strcat(str1,str2);
printf("The concatenated string is= %s\n",str1);
}
