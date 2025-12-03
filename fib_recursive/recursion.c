#include<stdio.h>
int factorial(int n){
    int c=1;
    for (int  i = 1; i <= n; i++)
    {
        c  =c*i;
    }
    return c;
}
 int main()
 {
int n;
scanf("%d",&n);
printf("factorial no %d",factorial(n));
    return 0;
 } 