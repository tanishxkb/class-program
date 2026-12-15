#include<stdio.h>
void swap(int*a,int*b);
int main()
{
int x=10,y=20;
printf("Before:%d %d \n",x,y);
swap(&x,&y);
printf("After:%d %d\n",x,y);
return 0;
}
void swap(int*a,int*b)
{
int temp=*a;
*a=*b;
*b=temp;
}
