#include<stdio.h>
void main()
{
float t1,t2,t3,longest;
printf("Enter the first trial:");
scanf("%f",&t1);
printf("\nEnter the second trial:");
scanf("%f",&t2);
printf("\nEnter the third trial:");
scanf("%f",&t3);
longest=t1;
if(t2>longest)
{
printf("The longest=%f",t2);
}
else
{
printf("The longest=%f",t3);
}
}

