
#include <stdio.h>

char a[3][3];

void display();
int check();

int main()
{
int i,j,player,row,col,turn=0;

for(i=0;i<3;i++)
for(j=0;j<3;j++)
a[i][j]=' ';

while(turn<9)
{
display();

player=turn%2+1;

printf("\nPlayer %d enter row and column:",player);
scanf("%d%d",&row,&col);

if(row<1 || row>3 || col<1 || col>3)
{
printf("Invalid position!");
continue;
}

if(a[row-1][col-1]!=' ')
{
printf("Position already occupied!");
continue;
}

if(player==1)
a[row-1][col-1]='X';
else
a[row-1][col-1]='O';

if(check())
{
display();
printf("\nPlayer %d wins!",player);
return 0;
}

turn++;
}

display();
printf("\nMatch Draw!");

return 0;
}

void display()
{
int i,j;
printf("\n\n");

for(i=0;i<3;i++)
{
for(j=0;j<3;j++)
{
printf(" %c ",a[i][j]);
if(j<2)
printf("|");
}
printf("\n");
if(i<2)
printf("---+---+---\n");
}
}

int check()
{
int i;

for(i=0;i<3;i++)
{
if(a[i][0]!=' ' && a[i][0]==a[i][1] && a[i][1]==a[i][2])
return 1;

if(a[0][i]!=' ' && a[0][i]==a[1][i] && a[1][i]==a[2][i])
return 1;
}

if(a[0][0]!=' ' && a[0][0]==a[1][1] && a[1][1]==a[2][2])
return 1;

if(a[0][2]!=' ' && a[0][2]==a[1][1] && a[1][1]==a[2][0])
return 1;

return 0;
}
