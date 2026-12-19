
#include <stdio.h>

int main()
{
char name[30];
char ans[10];
char correct[10]={'A','C','B','D','A','B','C','D','A','C'};
int score=0,i;

printf("QUIZ COMPETITION\n");
printf("Enter your name:");
scanf(" %[^\n]",name);

printf("\nWelcome %s!",name);
printf("\nAnswer all 10 questions.\n");

printf("\n1. Which is a programming language?");
printf("\nA. C\nB. HTML\nC. CSS\nD. HTTP\n");
printf("Answer:");
scanf(" %c",&ans[0]);

printf("\n2. Which symbol ends a C statement?");
printf("\nA. :\nB. .\nC. ;\nD. ,\n");
printf("Answer:");
scanf(" %c",&ans[1]);

printf("\n3. Which function prints output?");
printf("\nA. scanf\nB. printf\nC. main\nD. return\n");
printf("Answer:");
scanf(" %c",&ans[2]);

printf("\n4. Which is used for integer values?");
printf("\nA. float\nB. char\nC. double\nD. int\n");
printf("Answer:");
scanf(" %c",&ans[3]);

printf("\n5. Which loop executes at least once?");
printf("\nA. do-while\nB. for\nC. while\nD. None\n");
printf("Answer:");
scanf(" %c",&ans[4]);

printf("\n6. Which header file is used for printf?");
printf("\nA. stdlib.h\nB. stdio.h\nC. math.h\nD. string.h\n");
printf("Answer:");
scanf(" %c",&ans[5]);

printf("\n7. Which operator is used for equality?");
printf("\nA. =\nB. !=\nC. ==\nD. >=\n");
printf("Answer:");
scanf(" %c",&ans[6]);

printf("\n8. Which is a valid array declaration?");
printf("\nA. int a\nB. array a[5]\nC. int[5] a\nD. int a[5]\n");
printf("Answer:");
scanf(" %c",&ans[7]);

printf("\n9. Which statement exits a loop?");
printf("\nA. break\nB. continue\nC. print\nD. switch\n");
printf("Answer:");
scanf(" %c",&ans[8]);

printf("\n10. Which is the starting function in C?");
printf("\nA. printf\nB. scanf\nC. main\nD. void\n");
printf("Answer:");
scanf(" %c",&ans[9]);

for(i=0;i<10;i++)
{
if(ans[i]>='a' && ans[i]<='z')
ans[i]=ans[i]-32;

if(ans[i]==correct[i])
score++;
}

printf("\n\nQUIZ RESULT");
printf("\nName: %s",name);
printf("\nTotal Score: %d/10",score);
printf("\nPercentage: %.2f%%",score*10.0);

if(score>=8)
printf("\nExcellent Performance!");
else if(score>=5)
printf("\nGood Performance!");
else
printf("\nKeep Practicing!");

return 0;
}
