#include<stdio.h>
void main()
{
int a[20][20],b[20][20],m,n,i,j;
printf("Enter the rows and column of matrix\n");
scanf("%d%d",&m,&n);
printf("Enter the element of a matrix\n");
for(i=0;i<m;i++)
{
for(j=0;j<n;j++)
{
scanf("%d",&a[i][j]);
}}
printf("the elements of matrix are\n");
for(i=0;i<m;i++)
{
for(j=0;j<n;j++)
{
printf("%d\t",a[i][j]);
}
printf("\n");
}
printf("Matrix Transpose\n");
for(i=0;i<m;i++)
{
for(j=0;j<n;j++)
{
b[j][i]=a[i][j];
}}
printf("The transpose  of a matrix nis:\n");
for(i=0;i<n;i++)
{
for(j=0;j<m;j++)
{
printf("%d\t",b[i][j]);
}
printf("\n");
}}
