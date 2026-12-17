#include<stdio.h>
#include<string.h>
void main()
{
    char str1[50];
    int len;
    printf("Enter String\n");
    scanf("%s",str1);
    len=strlen(str1);
    printf("Length of the String is= %d\n",len);
}