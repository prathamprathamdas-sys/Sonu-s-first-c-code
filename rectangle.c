#include<stdio.h> 
int main(){
    /*wirte a program to claculate of ractangle teake sides, a & b , from the user .*/
    int a;
    int b;
    int p; // perimeter of rectangle
    printf("Enter the side a : ");
    scanf("%d", &a);
    printf("Enter the side b : ");
    scanf("%d", &b);
    printf("side a = %d , side b = %d\n", a, b);
    p = 2 * (a + b);
    printf("perimeter of rectangle  is %d: ", p);
    return 0;
}
