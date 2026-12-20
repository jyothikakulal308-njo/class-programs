#include<stdio.h>
int sum(int a,int b);
int main()
{
int x=10,y=20;
sum(x,y);
return 0;
}
int sum(int a,int b)
{
int sum;
sum=a+b;
printf("Sum= %d\n",sum);
}
