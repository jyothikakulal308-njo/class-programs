  #include<stdio.h>
#include<string.h>
struct participants
{
char name[50];
int id;
float marks;
};


void main()
{
struct participants p[50];
int n,i;
float sum=0,avg;
printf("Enter the number of participants:\n");
scanf("%d",&n);
for (i=0;i<n;i++)
{
printf("Enter the details of the participant %d\n",i+1);
printf("Enter Participant Name:\n");
scanf("%s",p[i].name);
printf("Enter Participant enrollment ID:\n");
scanf("%d",&p[i].id);
printf("Enter Participant Marks:\n");
scanf("%f",&p[i].marks);
sum=sum+p[i].marks;
}

avg=sum/n;
printf("Average Score: %f\n",avg);
printf("Participants eligible for distinction:");
printf("\nNAME\t\tENROLLMENT ID\t\tSCORE\n");
for(i=0;i<n;i++)
{
if(p[i].marks>avg)
{
printf("%s\t\t%d\t\t%f\n",p[i].name,p[i].id,p[i].marks);
}
}
}

