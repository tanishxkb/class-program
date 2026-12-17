#include <stdio.h>

struct passenger
{
int seat;
char name[30];
int age;
};

int main()
{
struct passenger p[20];
int choice,i,n=0,seat,found;

while(1)
{
printf("\n\nRAILWAY RESERVATION");
printf("\n1.Book Ticket");
printf("\n2.Display Passengers");
printf("\n3.Cancel Ticket");
printf("\n4.Exit");
printf("\nEnter choice:");
scanf("%d",&choice);

switch(choice)
{
case 1:
if(n<20)
{
p[n].seat=n+1;
printf("Enter Passenger Name:");
scanf(" %[^\n]",p[n].name);
printf("Enter Age:");
scanf("%d",&p[n].age);
printf("Seat Number: %d",p[n].seat);
n++;
printf("\nTicket Booked Successfully");
}
else
printf("No seats available");
break;

case 2:
if(n==0)
printf("No passengers found");
else
{
for(i=0;i<n;i++)
{
printf("\nSeat: %d",p[i].seat);
printf("\nName: %s",p[i].name);
printf("\nAge: %d\n",p[i].age);
}
}
break;

case 3:
printf("Enter seat number:");
scanf("%d",&seat);
found=0;

for(i=0;i<n;i++)
{
if(p[i].seat==seat)
{
found=1;
for(;i<n-1;i++)
p[i]=p[i+1];
n--;
printf("Ticket Cancelled");
break;
}
}

if(found==0)
printf("Seat not found");
break;

case 4:
return 0;

default:
printf("Invalid Choice");
}
}
}
