#include<stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    int add=1;
    double sum=0;
    double one=1;
    for(int i=1;i<=n;i++){
        if(add==1){
            sum+=(1/one/i);
            add=0;
        }
        else if(add==0){
            sum-=(1/one/i);
            add=1;
        }
        one=one*10+1;
    }
    printf("%.6lf",sum);
    return 0;
}