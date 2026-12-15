#include<stdio.h>
float area(float r);
void main()
{
float r,x;
printf("enter the radius\n");
scanf("%f",&r);
x=area(r);
printf("area of circle=%f\n",x);
}
float area(float r)
{
float x;
x=3.142*r*r;
return x;
}
