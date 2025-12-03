#include<stdio.h>
int main()
{
    int a=0,b=1;
    int c=0;
    for(int i=1;i<=50;i++)
    {
        printf("%d  ",a); 
        c=a+b;
        b=a;
        a=c;
    }
    return 0;
}