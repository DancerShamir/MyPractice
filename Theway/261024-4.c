#include<stdio.h>
int main(){
    int m;
    scanf("%d",&m);
    int k=m+1;
    for(int cnt=0;cnt<m;k++){
        int ren[25];
        for(int i=0;i<m;i++){
        ren[i]=1;
        }
        for(int i=m;i<m*2;i++){
        ren[i]=2;
        }
        cnt=0;
        int num=1;
        for(int i=0;;i++){
            if(i==m*2){
                i=0;
            }
            if(num%k==0){
                if(ren[i]==1){
                    break;
                }
                else if(ren[i]==0){
                    continue;
                }
                else{
                    cnt++;
                    ren[i]=0;
                    num=1;
                }
            }
            if(ren[i]==0){
                continue;
            }
            num++;
        }
        if(cnt==m){
            break;
        }
    }
    printf("%d",k);
    return 0;
}