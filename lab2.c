#include<stdio.h>
#include<math.h> 
void main()
{
float x1,y1,x2,y2,distance;
printf("Enter the values for distance between two points:");
scanf("%f%f%f%f",&x1,&y1,&x2,&y2);
distance=(x2-x1)*(y2-y1)+(x2-x1)*(y2-y1);
printf("Distance betwen two points are:%f",sqrt(distance));
}
