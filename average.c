#include<stdio.h>
#include<math.h>
int main(){
    /*Write a program to print the average of 3 number*/
    int n1,n2,n3;
    
    printf("Ener n1,n2,n3:");
    scanf("%d %d %d", &n1, &n2, &n3);
    float sum = n1 + n2 + n3;
    printf("%.2f", sum);
    printf("\n");
    float average = sum / 3;
    printf("average is %.3f", average);
    

    return 0;
}
