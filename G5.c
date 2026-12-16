#include <stdio.h>
void add(int a[10][10],int b[10][10],int c[10][10],int r,int col);
main()
{
int a[10][10],b[10][10],c[10][10];
int i,j,r,col;
printf("Enter rows and columns:");
scanf("%d%d",&r,&col);
printf("Enter first matrix:\n");
for(i=0;i<r;i++)
for(j=0;j<col;j++)
scanf("%d",&a[i][j]);
printf("Enter second matrix:\n");
for(i=0;i<r;i++)
for(j=0;j<col;j++)
scanf("%d",&b[i][j]);
add(a,b,c,r,col);
printf("Sum of matrices:\n");
for(i=0;i<r;i++)
{
for(j=0;j<col;j++)
printf("%d\t",c[i][j]);
printf("\n");
}
return 0;
}
void add(int a[10][10],int b[10][10],int c[10][10],int r,int col)
{
int i,j;
for(i=0;i<r;i++)
for(j=0;j<col;j++)
c[i][j]=a[i][j]+b[i][j];
}
