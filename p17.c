#include<stdio.h>
void main()
{
int a, hour,min;
printf("Enter the total seconds");
scanf("%d",&a);
hour=a/3600;
min=a/60;
printf("hours=%d\n",hour);
printf("min=%d\n",min);
}
