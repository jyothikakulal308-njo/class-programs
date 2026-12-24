#include<stdio.h>
void main()
{
int a[100],n,i,low,high,mid,key;
printf("Enter the size of the array\n");
scanf("%d",&n);
printf("Enter %d elements in ascending order:\n",n);
for(i=0;i<n;i++)
{
scanf("%d",&a[i]);
}
printf("Enter the element to be searched\n");
scanf("%d",&key);
low=0;
high=n-1;
while(low<=high)
{
mid=(low+high)/2;
if(key==a[mid])
{
printf("Element found at position %d\n",mid+1);
break;
}
else if(key>a[mid])
{
low=mid+1;
}
else
{
high=mid-1;
}
}
if(low>high)
{
printf("Element not found");
}
}
