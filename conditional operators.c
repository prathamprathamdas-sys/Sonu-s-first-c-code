#include<stdio.h>
int main(){
    int n ;
    printf("Enter the integer number : ");
    scanf("%d", &n);
    if(n<100){
        printf("The number is smaller than 100\n\n");
    }
    else if(n>100){
        printf("The number is greater than 100\n\n");
    }
    else if(n==100) {
        printf("The number is equal of 100\n\n");
        
    }
    else {
        printf("not a valid number\n\n");
    }

    return 0;
}
