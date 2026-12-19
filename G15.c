#include<stdio.h>
struct Bus
{
int seat;
int booked;
};
int main()
{
struct Bus b[20];
int i,choice,seat,count=0;
for(i=0;i<20;i++)
{
b[i].seat=i+1;
b[i].booked=0;
}
while(1)
{
printf("\n\n--- BUS RESERVATION SYSTEM ---");
printf("\n1. View Seats");
printf("\n2. Book Seat");
printf("\n3. Cancel Booking");
printf("\n4. Total Bookings");
printf("\n5. Exit");
printf("\nEnter your choice: ");
scanf("%d",&choice);
switch(choice)
{
case 1:
printf("\nSeat Status:\n");
for(i=0;i<20;i++)
{
printf("Seat %d : %s\n",b[i].seat,b[i].booked?"Booked":"Available");
}
break;
case 2:
printf("Enter seat number: ");
scanf("%d",&seat);
if(seat<1||seat>20)
printf("Invalid seat number");
else if(b[seat-1].booked==1)
printf("Seat already booked");
else
{
b[seat-1].booked=1;
count++;
printf("Seat booked successfully");
}
break;
case 3:
printf("Enter seat number: ");
scanf("%d",&seat);
if(seat<1||seat>20)
printf("Invalid seat number");
else if(b[seat-1].booked==0)
printf("Seat is not booked");
else
{
b[seat-1].booked=0;
count--;
printf("Booking cancelled");
}
break;
case 4:
printf("Total booked seats: %d",count);
break;
case 5:
return 0;
default:
printf("Invalid choice");
}
}
}
