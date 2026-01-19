#include <stdio.h>
#include <stdlib.h>

int main()
{
 double x;
 double y;
 char a;
printf("\nPlease choose your operation.\n* for multiplication\n/ for division\n- for subtraction\n+ for addition:\n");
scanf(" %c", &a);
printf("Please enter your first number: ");
scanf("%lf", &x);
printf("\nPlease enter your second number: ");
scanf("%lf", &y);
 double z;
if(a=='/'){
       while(y==0){
                printf("\nYou can't divide a number with zero, please change your second number.");
                scanf("%lf", &y);
       }
    z=x/y;
}
if(a=='*'){
    z=x*y;
}
if(a=='-'){
    z=x-y;
    }
if(a=='+'){
    z=x+y;
    }

  printf("Your transaction result is ");
if (z == (int)z){
    printf("%d\n", (int)z);
}else{
    printf("%.lf\n", z);
}
return 0;
}
