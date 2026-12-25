#include<stdio.h>
#define Period 10
#define principal 5000
int main(){
    int year;
    float amount , inrate , value;
    amount = principal;
    inrate = 0.11;
    year = 0;
    while(year<=Period){
        printf("%2d   %5.2f\n", year, amount);

        value = amount + inrate * amount; 
        year = year + 1;
        amount = value;

    }
    return 0;
}
