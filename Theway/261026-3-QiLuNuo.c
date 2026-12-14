#include<stdio.h>
int a[10005];
int b[10005];
int cnt[10005];
int main(){
    int T;
    scanf("%d",&T);
    for(int i=0;i<T;i++){
        scanf("%d",&a[i]);
        scanf("%d",&b[i]);
    }
    for(int i=0;i<T;i++){
        int cnt=0;
        int big=a[i];
        int small=b[i];
        if(a[i]<b[i]){
            big=b[i];
            small=a[i];
        }
        int rest=big-small;
        while(rest!=0){
            if(rest>2){
                big/=9;
                cnt++;
                rest=big-small;
                if(rest==1||rest==-1||rest==2||rest==-2||rest==0){
                    continue;
                }
                else if(small>big){
                        int c=big;
                        big=small;
                        small=c;
                        rest=big-small;
                    }
            }
            else if(rest==1||rest==-1){
                cnt++;
                break;
            }
            else if(rest==2||rest==-2){
                if(small/9!=big&&big/9!=small){
                cnt+=2;
                break;
                }
                else {
                    cnt++;
                    break;
                }
            }
            else{
                break;
            }
        }printf("%d\n",cnt);
    }
    return 0;
}