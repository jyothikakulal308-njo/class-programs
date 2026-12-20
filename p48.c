#include<stdio.h>
int sum();
int main()
{
int s;
s=sum();
printf("Sum= %d\n",s);
return 0;
}

int sum()
{
int a=10,b=20,sum;
sum=a+b;
return sum;
}
