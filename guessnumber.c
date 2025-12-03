#include <stdio.h>
// #include<time.h>
int main()
{
  int mynum, usernum;
  // srand(time(NULL));
  mynum = 3; // rand()%10;
  printf("I have a number in mind (o-9). can you guess it\n");
  while (1)
  {
    printf("Enter your guess : ");
    scanf("%d", &usernum);
    if (mynum == usernum)
    {
      printf("Yes you got it ");
      break;
    }
    else if (mynum > usernum)
    {
      printf("My number is grater than %d . Try again \n\n", usernum);
    }
    else(mynum < usernum)
    {
      printf("My number is Less than %d .Try again \n\n", usernum);
    }
  }
  return 0;
}