#include<stdio.h>
int add(int a,int b);
void main()
{
int a,b,x;
printf("enter numbers\n");
scanf("%d%d",&a,&b);
x=add(a,b);
printf("sum=%d\n",x);
}
int add(int a,int b)
{
int x;
x=a+b;
return x;
}
