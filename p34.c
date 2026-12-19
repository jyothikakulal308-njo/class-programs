#include<stdio.h>
void main()
{
float area,l,b,h,r;
int opt;
printf("1.Triangle\n");
printf("2.Circle\n");
printf("3.Rectangle\n");
printf("4.Cylinder\n");
printf("Enter the geometric shape:\n");
scanf("%d",&opt);
switch(opt)
{
case 1:
printf("Enter the base and height:\n");
scanf("%f%f")

