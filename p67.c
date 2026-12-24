#include<stdio.h>
void main()
{
float weight,height,bmi;
printf("\nWeight in kg:");
scanf("%f",&weight);
printf("\nHeight in m:");
scanf("%f",&height);
bmi=weight/(height*height);
printf("BMI=%f\n",bmi);
}
