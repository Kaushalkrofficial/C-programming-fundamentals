#include<stdio.h>
#include<math.h>
#include<conio.h>
// #include<stdiob.h>
// bool isArmostrong(int a){
    
//     return CopyN==Sum;
// }
int main()
{
    int a,b,sumOfCub=0;
    printf("Enter the no ");
    scanf("%d",&a);
    int CopyN=a;
    int Sum=0;
    while(a !=0)
    {   
        int digit=a%10;
        Sum += (digit* digit*digit);
       a= a/10;
    }
   
    if(Sum==CopyN){
        printf("a is Armostrong num");
    }
    else{
        printf("Not a armostrong num");
    }
    return 0;
}