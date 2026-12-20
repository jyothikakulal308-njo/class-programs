#include<stdio.h>
#include<string.h>
struct employee
{
int emp_no;
char empname[50];
int age;
float emp_sal;
};
void main()
{
struct employee emp[20];
int n,i;
printf("Enter the number of employee entries\n");
scanf("%d",&n);
for(i=0;i<n;i++)
{
printf("Enter the details of employee %d\n",i+1);
printf("Enter Employee Number:\n");
scanf("%d",&emp[i].emp_no);
printf("Enter Employee Name:\n");
scanf("%s",emp[i].empname);
printf("Enter Employee Age:\n");
scanf("%d",&emp[i].age);
printf("Enter Employee Salary:\n");
scanf("%f",&emp[i].emp_sal);
}
printf("\nEMP NO\t\tEMP_NAME\tEMP_AGE\t\tEMP_SALARY\n");
for(i=0;i<n;i++)
{
printf("%d\t\t%s\t\t%d\t\t%f\n",emp[i].emp_no,emp[i].empname,emp[i].age,emp[i].emp_sal);
}
}
