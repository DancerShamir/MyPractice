#include<stdio.h>
int a[100000005]={0};
int main(){
    int n,w;
    scanf("%d%d",&n,&w);
    int max;
    int min;
    int b;
    scanf("%d",&b);
    a[b]++;
    max=b;
    min=b;
    for(int i=0;i<n-1;i++){
        scanf("%d",&b);
        a[b]++;
        if(b>max){
            max=b;
        }
        if(b<min){
            max=b;
        }
    }
    int num=0;
    int left=n;
    for(int i=min,j=max;left>0;){
        while(a[max]==0){
            max--;
        }
        while(a[min]==0){
            min++;
        }
        if(min+max<=w){
            int small=a[min];
            if(a[min]>a[max]){
                small=a[max];
                left-=2*small;
                num+=small;
                a[min]-=small;
                a[max]=0;
                max--;
            }
            else{
                left-=2*small;
                num+=small;
                a[max]-=small;
                a[min]=0;
                min++;
            }
        }
        else{
            left-=a[max];
            num+=a[max];
            max--;
        }
    }
    printf("%d",num);
    return 0;
}