
#include<stdio.h>
#include<conio.h>
#include<stdlib.h>
#include<time.h>

int main()
{
int guess;
int secret;
int attempt=0;
clrscr();
srand(time(0));
secret=rand()%100+1;

printf("======GUESS GAME======\n");
printf("Enter Number between 1 to 100\n");
printf("You have only 5 attempt\n");

do{
  printf("Enter you guess no:\n");
 scanf("%d", &guess);
  attempt++;
  if( secret<guess)
{
  printf("Too high! ");
}
else if(secret>guess)
{
printf("Too low!");
}
else
{
  printf("Corret! YOu Win");
  printf("Attempt used:%d", attempt);

  }
  }

  while(secret != guess && attempt<5);
  if(secret!=guess)
  {
  printf("Game over!");
  printf("/nthe correct number was:%d",secret);
  }
  getch();
  return 0;
  }
