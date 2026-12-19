
#include <stdio.h>

int main()
{
int choice,qty,i=0;
int total=0;
int price[5]={50,80,120,100,60};
char *item[5]={"Dosa","Idli","Fried Rice","Pizza","Coffee"};

printf("WELCOME TO RESTAURANT\n");

while(1)
{
printf("\nMENU CARD\n");
printf("1. Dosa - Rs.50");
printf("\n2. Idli - Rs.80");
printf("\n3. Fried Rice - Rs.120");
printf("\n4. Pizza - Rs.100");
printf("\n5. Coffee - Rs.60");
printf("\n6. Generate Bill");
printf("\nEnter choice:");
scanf("%d",&choice);

if(choice>=1 && choice<=5)
{
printf("Enter quantity:");
scanf("%d",&qty);

if(qty>0)
{
total=total+price[choice-1]*qty;
printf("Item added successfully!");
}
else
printf("Invalid quantity");
}
else if(choice==6)
{
printf("\nTotal Bill = Rs.%d",total);
printf("\nThank you for visiting!");
break;
}
else
printf("Invalid choice");
}
return 0;
}
