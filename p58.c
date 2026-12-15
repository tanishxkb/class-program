#include<stdio.h>
void sum(int a,int b);
void sum()
{
int x=10,y=20;
sum(x,y);
}
void sum(int a,int b)
{
int sum;
sum=a+b;
printf("sum %d\n",sum);
}

