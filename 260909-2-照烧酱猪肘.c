#include<stdio.h>
int main (){
    float x,y,t;
    scanf("%f %f %f",&x,&y,&t);
    int max;
    float time;
    time=x*t/(y-x);
    max=(t+time)*x;
    printf("%d\n",max);

}