#include <stdio.h>
void sum(int a[2][2],int b[2][2],int c[2][2]);

main()
{
int a[2][2],b[2][2],c[2][2],i,j;
printf("Enter elements of first array\n");
for(i=0;i<2;i++)
for(j=0;j<2;j++)
scanf("%d",&a[i][j]);

printf("Enter elements of second array\n");
for(i=0;i<2;i++)
for(j=0;j<2;j++)
scanf("%d",&b[i][j]);

sum(a,b,c);

printf("Sum of two arrays\n");
for(i=0;i<2;i++)
{
for(j=0;j<2;j++)
printf("%d\t",c[i][j]);
printf("\n");
}
}

void sum(int a[2][2],int b[2][2],int c[2][2])
{
int i,j;
for(i=0;i<2;i++)
for(j=0;j<2;j++)
c[i][j]=a[i][j]+b[i][j];
}
