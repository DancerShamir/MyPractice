#include<stdio.h>
int zhanzhuan(int a,int b){
    int min=a;
    int r;
    if(b<min){
        min=b;
        r=a%min;
    }
    else{
        r=b%min;
    }
    while(r!=0){
        int c=r;
        r=min%r;
        min=c;
    }
    return min;
}
int main(){
    int x,y,z;
    scanf("%d %d %d",&x,&y,&z);
    int final=zhanzhuan(zhanzhuan(x,y),z);
    printf("%d",final);
    return 0;
}