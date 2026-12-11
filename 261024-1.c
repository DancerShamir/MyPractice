#include<stdio.h>
int main(){
    int cnt[101]={0};
    int n;
    scanf("%d",&n);
    for(int i=0;i<n;i++){
        int num;
        scanf("%d",&num);
        if(num>100){
            return 0;
        }
        cnt[num-1]++;
    }
    int max=cnt[0];
    int pos=1;
    for(int i=0;i<101;i++){
        if(cnt[i]>max){
            max=cnt[i];
            pos=i+1;
        }
    }
    printf("%d",pos);
    return 0;
}