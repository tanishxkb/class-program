#include <stdio.h>

int main()
{
int marks[10][5],i,j,n,total;
float avg;

printf("Enter number of students:");
scanf("%d",&n);

for(i=0;i<n;i++)
{
printf("\nEnter marks of student %d:\n",i+1);
for(j=0;j<5;j++)
{
printf("Subject %d:",j+1);
scanf("%d",&marks[i][j]);
}
}

printf("\nSTUDENT RESULTS\n");

for(i=0;i<n;i++)
{
total=0;
for(j=0;j<5;j++)
{
total=total+marks[i][j];
}

avg=total/5.0;

printf("\nStudent %d",i+1);
printf("\nTotal Marks: %d",total);
printf("\nAverage: %.2f",avg);

if(avg>=90)
printf("\nGrade: A");
else if(avg>=75)
printf("\nGrade: B");
else if(avg>=60)
printf("\nGrade: C");
else if(avg>=40)
printf("\nGrade: D");
else
printf("\nResult: Fail");

}
return 0;
}
