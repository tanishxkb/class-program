#include <stdio.h>

float balance=5000;

void deposit();
void withdraw();
void check();

int main()
{
int ch;

while(1)
{
printf("\n\nBANKING SYSTEM");
printf("\n1.Deposit");
printf("\n2.Withdraw");
printf("\n3.Check Balance");
printf("\n4.Exit");
printf("\nEnter choice:");
scanf("%d",&ch);

switch(ch)
{
case 1:
deposit();
break;

case 2:
withdraw();
break;

case 3:
check();
break;

case 4:
return 0;

default:
printf("Invalid Choice");
}
}
}

void deposit()
{
float amount;
printf("Enter deposit amount:");
scanf("%f",&amount);

if(amount>0)
{
balance=balance+amount;
printf("Amount deposited successfully");
}
else
printf("Invalid amount");
}

void withdraw()
{
float amount;
printf("Enter withdrawal amount:");
scanf("%f",&amount);

if(amount>0 && amount<=balance)
{
balance=balance-amount;
printf("Withdrawal successful");
}
else
printf("Insufficient balance or invalid amount");
}

void check()
{
printf("Current Balance = %.2f",balance);
}
