#include<stdio.h>
#include<math.h>
#define pi 3.1416
#define max 180
int main(){
    float x , y ;
    int angle;
    angle = 0;
    printf("         angle         cos(angle)\n\n");

    while(angle<=max){
        x = (pi/max) * angle;
        y = cos(x);
        printf("%15d  %13.4f\n", angle, y);
        angle = angle + 10;
             
    }
    
    

}
