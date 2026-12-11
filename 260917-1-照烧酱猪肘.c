#include<stdio.h>
int main(){
    int a,b;
    scanf("%d %d",&a,&b);
    int dan1 = a%2;
    int dan2 = b%2;
    int step1=0,step2=0;
    if (dan1==1){
        step1 = (a-1)/2;
    }
    else{
        step1 = a/2;
    }
    if (dan2==1){
        step2 = (b-1)/2;
    }
    else{
        step2 = b/2;
    }
    int length;
    if (dan1==dan2){
        if (step1>step2){
            length = step1-step2-1;
        }
        else{
            length = step2-step1-1;
        }
    }
    else{
        length = step1+step2;
    }
    printf("%d\n",length);
    
    return 0;
}