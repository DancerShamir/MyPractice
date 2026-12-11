#include<stdio.h>
int main(){
    int w,n=0;
    int mey=0;
    scanf("%d %d",&w,&n);
    if(w<=500){
        mey=20;
    }
    else{
        switch(n){
            case 1:
            mey=20+((w-500)/500+1)*4;
            break;
            case 2:
            mey=20+((w-500)/500+1)*6;
            break;
            case 3:
            mey=20+((w-500)/500+1)*9;
            break;
            case 4:
            mey=20+((w-500)/500+1)*10;
            break;
            case 5:
            mey=20+((w-500)/500+1)*17;
            break;
        }
    }
    printf("%d\n",mey);
    return 0;
}