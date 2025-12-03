#include<stdio.h>
int fib_recursive(int n){
    if(n==1||n==2)
    {
     return n-1;
    }
    else
    return fib_recursive(n-1)+ fib_recursive(n-2);
}
int fib_iteration(int n){
    int a=0;
    int b=1;
    for (int i = 0; i < n-1; i++)
    {
       b=a+b;
       a=b-a;
      
    }
   return a;  
    
}
int main()
{
    int number;
    printf("Enter the number you got \n");
    scanf("%d",&number);
    printf("The value of  fibonacci no at position no %d using iteration approach  %d\n",number,fib_iteration(number));
    printf("The value of  fibonacci no at position no %d using recursive approach  %d\n",number,fib_recursive(number));
    return 0;
}