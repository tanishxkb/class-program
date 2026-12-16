#include <stdio.h>
main()
{
int a[20],n,i,j,temp;
printf("Enter number of elements:");
scanf("%d",&n);
printf("Enter array elements:\n");
for(i=0;i<n;i++)
scanf("%d",&a[i]);
for(i=0;i<n;i++)
{
for(j=i+1;j<n;j++)
{
if(a[i]>a[j])
{
temp=a[i];
a[i]=a[j];
a[j]=temp;
}
}
}
printf("Elements in ascending order:\n");
for(i=0;i<n;i++)
printf("%d\t",a[i]);
return 0;
}
