//   calculator with switch  .... //



#include<stdio.h>
#include<math.h>
#include<stdlib.h>

int main()
{
 double a, b, r;  // a:first number  b:second number   r:result
 char opr;        // opr: operation

  printf("enter the first number:\n");
  scanf("%lf", &a);
  
  do{
  printf("enter the operation '+', '-', '*', '/':\n");
  scanf(" %c", &opr);
  }while(opr != '+', '-', '*', '/')                            //The loop keeps repeating until the condition is met

  printf("enter the second number:\n");
  scanf("%lf", &b);

 switch (opr)
 {
   case '+':
    printf("result=%lf\n", r = a + b);
   break;

   case '-':
    printf("result=%lf\n", r = a - b);
   break;

   case '*':
    printf("result=%lf\n", r = a * b);
   break;

   case '/':
    if (b == 0)
    {
      printf("error! emposible div by 0!!!");
    }else{
      printf("result=%lf\n", r = a / b);
      break;
   default:
     printf("ERROR!");
   break;
  }

  return 0;
}









