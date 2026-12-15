#include<stdio.h>
struct participant
{
char name[50];
int id;
float marks;
};
void main()
{
struct participant p[50];
int n,i;
float sum=0,avg;
printf("Enter number of participants:");
scanf("%d",&n);
for(i=0;i<n;i++)
{
printf("Enter details of participants:%d\n",i+1);
printf("Enter the name:");
scanf("%s",p[i].name);
printf("Enter enrollment ID:");
scanf("%d",&p[i].id);
printf("Enter exam score:");
scanf("%f",&p[i].marks);
sum=sum+p[i].marks;
}
avg=sum/n;
printf("\nBatch average score=%0.2f\n",avg);
printf("\n participants eligible for distinction:\n");
printf("Name\t\tenrollmentID\tscore\n");
for(i=0;i<n;i++)
{
if(p[i].marks>avg)
{
printf("%s\t\t%d\t\t%2f\n",p[i].name,p[i].id,p[i].marks);
}}}
