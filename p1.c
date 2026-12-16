#include<stdio.h>
void main()
{
    int arr[5];
    int i;
    printf("\nEnter the array elements:\n");
    for(i=0;i<5;i++)
    {
        scanf("%d",&arr[i]);
    
    }
    printf("\nThe array elements are:\n");
    for(i=0;i<5;i++)
    {
        printf("%d\t",arr[i]);
    }
}