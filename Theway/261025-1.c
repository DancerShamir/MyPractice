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
        int left=m*2;
        int next=k%left;
        if(next==0){
            next=left;
        }
        for(int i=0;;i++){
            if(i==m*2){
                i=0;
            }
            if(num==next){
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
                    left--;
                    next=k%left;
                    if(next==0){
                        next=left;
                    }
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