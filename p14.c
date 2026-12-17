#include<stdio.h>
#include<math.h>
#include<stdlib.h>
void main()
{
    float a,b,c,desc,real,img,x1,x2;
    printf("Enter the three variables a, b, c:\n");
    scanf("%f",&a,&b,&c);
    if(a==0)
    {
        printf("INVALID\n");
        exit(0);
    }
    desc=(b*b)-4*a*c;
    
    if(desc>0)
    {
        printf("Roots are real and distinct\n");
        x1=((-b)+sqrt(desc))/(2*a);
        x2=((-b)-sqrt(desc))/(2*a);
        printf("Root 1 and 2: %f\t%f\n",x1,x2);
    }
    
    
    else if(desc==0)
    {
        printf("Roots are real and equal\n");
        x1=(-b)/(2*a);
        printf("Root: %f\n",x1);
    }
    
    else
    {
        printf("Roots are complex and imaginary\n");
        real=(-b)/(2*a);
        img=(sqrt(fabs(desc)))/(2*a);
        printf("Root 1: %ff+i%f\n",real,img);
        printf("Root 2: %f+i%f\n",real,img);
    }
}