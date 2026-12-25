#include<stdio.h>
#include<string.h>
void main()
{
char fname[50],initial[50],name[50];
int i=0,j=0,len,limit;
printf("Enter the First Name:\n");
scanf("%s",fname);
printf("Enter the Initial Name:\n");
scanf("%s",initial);
printf("Enter the limit:\n");
scanf("%d",&limit);

while(fname[i]!='\0')
{
name[i]=fname[i];
i++;
}
name[i]=' ';
i++;

while(initial[j]!='\0')
{
name[i]=initial[j];
j++;
i++;
}
name[i]='\0';

while(name[len]!='\0')
{
len++;
}
printf("\nCombined Name is:%s\n",name);
printf("\nLength of the name is:%d\n",len);
if(len<=limit)
{
printf("Name fits on the wristband");
}
else
{
printf("Name not fits on the wristband");
}
}


