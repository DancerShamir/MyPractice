#include<stdio.h>
int main(){
    int n,a,b;
    int count=0;
    scanf("%d %d %d",&n,&a,&b);
    for(int i=1;i<=n;i++){
        if(i%a==0&&i%b!=0){
            count++;
        }
        if(i%a!=0&&i%b==0){
            count++;
        }
    }
    printf("%d\n",count);
    return 0;
}