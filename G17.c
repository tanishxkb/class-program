#include<stdio.h>
int main()
{
FILE *fp;
char filename[50],ch;
int characters=0,words=0,lines=0,inword=0;
printf("Enter file name: ");
scanf("%s",filename);
fp=fopen(filename,"r");
if(fp==NULL)
{
printf("Unable to open file");
return 0;
}
while((ch=fgetc(fp))!=EOF)
{
characters++;
if(ch=='\n')
lines++;
if(ch==' '||ch=='\n'||ch=='\t')
inword=0;
else if(inword==0)
{
words++;
inword=1;
}
}
fclose(fp);
printf("\nTotal Characters: %d",characters);
printf("\nTotal Words: %d",words);
printf("\nTotal Lines: %d",lines);
return 0;
}
