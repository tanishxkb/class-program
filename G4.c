#include <stdio.h>
main()
{
int marks[5],i,total=0;
float avg;
printf("Enter marks of 5 subjects:\n");
for(i=0;i<5;i++)
{
scanf("%d",&marks[i]);
total=total+marks[i];
}
avg=total/5.0;
printf("Total marks = %d\n",total);
printf("Average = %.2f\n",avg);
printf("Result:\n");
if(avg>=90)
printf("Grade A");
else if(avg>=75)
printf("Grade B");
else if(avg>=60)
printf("Grade C");
else if(avg>=40)
printf("Grade D");
else
printf("Fail");
return 0;
}
