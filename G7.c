#include <stdio.h>

struct book
{
int id;
char name[30];
char author[30];
};

int main()
{
struct book b[50];
int n,i,ch,id,found;

printf("Enter number of books:");
scanf("%d",&n);

for(i=0;i<n;i++)
{
printf("\nEnter Book ID:");
scanf("%d",&b[i].id);
printf("Enter Book Name:");
scanf(" %[^\n]",b[i].name);
printf("Enter Author Name:");
scanf(" %[^\n]",b[i].author);
}

while(1)
{
printf("\n\n1.Display Books");
printf("\n2.Search Book");
printf("\n3.Exit");
printf("\nEnter choice:");
scanf("%d",&ch);

switch(ch)
{
case 1:
for(i=0;i<n;i++)
{
printf("\nBook ID: %d",b[i].id);
printf("\nBook Name: %s",b[i].name);
printf("\nAuthor: %s\n",b[i].author);
}
break;

case 2:
printf("Enter Book ID:");
scanf("%d",&id);
found=0;
for(i=0;i<n;i++)
{
if(b[i].id==id)
{
printf("Book Found!");
printf("\nName: %s",b[i].name);
printf("\nAuthor: %s",b[i].author);
found=1;
}
}
if(found==0)
printf("Book Not Found");
break;

case 3:
return 0;

default:
printf("Invalid Choice");
}
}
}
