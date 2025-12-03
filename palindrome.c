#include<stdio.h>
int main()
{
    int a,b=0,s;
 printf("Enter the no you got palindrome or not");
    scanf("%d",&a);
    
    s=a;
    while(a>0)
   //for (int i = 0; i < a; i++)
   
    {
        b=b * 10 + a%10;
       a=a/10; 
    }
    if(s==b)
    {
      printf("palindrome no ");
    }
    else {
        printf("it is not palindrome ");
    }
   return 0;
}