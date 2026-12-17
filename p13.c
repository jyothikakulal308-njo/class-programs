#include<stdio.h>
void main()
{
    float t1,t2,t3,longest;
    printf("Enter first trial:\n");
    scanf("%f",&t1);
    printf("\nEnter second trial:\n");
    scanf("%f",&t2);
    printf("\nEnter third trial:\n");
    scanf("%f",&t3);
    
    longest=t1;
    if(t2>longest)
    {
        printf("Longest= %f",t2);
    }
    else
    {
        printf("Longest= %f",t3);
    }
}