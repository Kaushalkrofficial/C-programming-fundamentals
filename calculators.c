#include <stdio.h>
int main()
{
  float a, b, result;
  char operators;
  printf("Enter the operators :\n ");
  scanf("%c", &operators);
  printf("Enter the first value :\n");
  scanf("%f", &a);
  printf("Enter the second value : \n");
  scanf("%f", &b);
  switch (operators)
  {
  case '+':
    result = a + b;
    break;
  case '-':
    result = a - b;
    break;
  case '*':
    result = a * b;
    break;
  case '/':
    result = a / b;
    break;
  default:
    printf(" It operator is not match ");
  }
  printf("Your Result is :%f", result);
  return 0;
}