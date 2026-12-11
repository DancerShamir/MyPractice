#include<stdio.h>
int main (){
    int a,b,c,d;
    scanf("%d %d %d %d",&a,&b,&c,&d);
    if(d<b){
        d+=60;
        c--;
    }
    int e=c-a;
    int f=d-b;
    printf("%d %d\n",e,f);
    return 0;
}