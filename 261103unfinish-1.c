#include<stdio.h>
int a[1005];
int b[1005];
int main(){
    int n;
    scanf("%d",&n);
    for(int i=0;i<n;i++){
        scanf("%d%d",&a[i],&b[i]);
    }
    int cnt=0;
    for(int i=n-1;i>=0;i--){
        int yes=1;
        while(b[i]!=0&&yes!=0){
        if(b[i]>=2){
            b[i]-=2;
            int j;
            if(b[i]>=2){
                j=i-1;
            }
            else{
                j=i;
            }
            for(;j>=0;j--){
                if(b[j]==1){
                    cnt++;
                    b[j]--;
                    break;
                }
            }
            if(b[i]>=2){
                j=i-1;
            }
            else{
                j=i;
            }
            for(;j>=0;j--){
                if(b[j]>=2){
                    cnt++;
                    b[j]--;
                    break;
                }
            }
        }
        else if(b[i]==1){
            b[i]--;
            for(int j=i-1;j>=0;j--){
                if(b[j]>=2){
                    if(a[j]+a[j]>a[i]){
                        b[j]-=2;
                        cnt++;
                        break;
                    }
                    else{
                        yes=0;
                        break;
                    }
                }
            }
        }
    }
}
printf("%d",cnt);
}