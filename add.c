#include<stdio.h>
int main(){
 int number; 
 float amount; 
 number = 1000;
 amount = 59.45 + 80.99;
 printf("%d\n", number);
 printf("%5.2f\n", amount); /*%5.2f tells the compiler that the compiler that
                             the output must be in floating point,
                              with five place in all and placeto the right of the decimal point*/

    return 0;
}
