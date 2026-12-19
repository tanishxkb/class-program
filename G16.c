#include<stdio.h>
struct Employee
{
int id;
char name[30];
float basic,allowance,deduction,gross,net;
};
int main()
{
struct Employee e[20];
int n,i;
printf("Enter number of employees: ");
scanf("%d",&n);
if(n<1||n>20)
{
printf("Invalid number of employees");
return 0;
}
for(i=0;i<n;i++)
{
printf("\nEnter details of employee %d\n",i+1);
printf("Employee ID: ");
scanf("%d",&e[i].id);
printf("Employee Name: ");
scanf(" %[^\n]",e[i].name);
printf("Basic Salary: ");
scanf("%f",&e[i].basic);
printf("Allowance: ");
scanf("%f",&e[i].allowance);
printf("Deduction: ");
scanf("%f",&e[i].deduction);
e[i].gross=e[i].basic+e[i].allowance;
e[i].net=e[i].gross-e[i].deduction;
}
printf("\n\n--- EMPLOYEE PAYROLL DETAILS ---");
for(i=0;i<n;i++)
{
printf("\n\nEmployee ID: %d",e[i].id);
printf("\nName: %s",e[i].name);
printf("\nBasic Salary: %.2f",e[i].basic);
printf("\nAllowance: %.2f",e[i].allowance);
printf("\nGross Salary: %.2f",e[i].gross);
printf("\nDeduction: %.2f",e[i].deduction);
printf("\nNet Salary: %.2f",e[i].net);
}
return 0;
}
