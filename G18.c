#include<stdio.h>
float add(float a,float b)
{
return a+b;
}
float subtract(float a,float b)
{
return a-b;
}
float multiply(float a,float b)
{
return a*b;
}
float divide(float a,float b)
{
return a/b;
}
int main()
{
float a,b,result;
int choice;
while(1)
{
printf("\n\n--- CALCULATOR ---");
printf("\n1. Addition");
printf("\n2. Subtraction");
printf("\n3. Multiplication");
printf("\n4. Division");
printf("\n5. Exit");
printf("\nEnter your choice: ");
scanf("%d",&choice);
if(choice==5)
break;
if(choice<1||choice>5)
{
printf("Invalid choice");
continue;
}
printf("Enter two numbers: ");
scanf("%f%f",&a,&b);
switch(choice)
{
case 1:
result=add(a,b);
printf("Result = %.2f",result);
break;
case 2:
result=subtract(a,b);
printf("Result = %.2f",result);
break;
case 3:
result=multiply(a,b);
printf("Result = %.2f",result);
break;
case 4:
if(b==0)
printf("Division by zero is not possible");
else
{
result=divide(a,b);
printf("Result = %.2f",result);
}
break;
}
}
return 0;
}
