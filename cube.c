#include<stdio.h>
#include<math.h>
int main(){
    /*Take a number(n)from user & output its cube(n * n * n)*/
int n; int N ;
printf("Enter n ::");
scanf("%d", &n);
printf("The number is %d", n);
printf("cube of  %d  is %d", n, n * n * n);
printf("\n");
printf("Enter N ::");
scanf("%d", &N);
printf("The number is %d", N);
printf("\n");
printf("The cube of %d is %lf", N, pow(N,3));

    return 0;
}
