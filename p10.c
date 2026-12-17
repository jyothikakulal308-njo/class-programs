#include<stdio.h>
#include<string.h>
void main()
{
    char str1[50],str2[50];
    printf("Enter String\n");
    scanf("%s",str1);
    strcpy(str2,str1);
    printf("The Original String is= %s\n",str1);
    printf("The Copied String is= %s\n",str2);
}