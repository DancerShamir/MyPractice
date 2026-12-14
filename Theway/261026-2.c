#include<stdio.h>
int a[100005];
int b[100005];
int act[100005];
int num1[100005];
int main () {
    int n;
    scanf("%d",&n);
    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    for(int i=0;i<n;i++){
        scanf("%d",&b[i]);
    }
    int q;
    scanf("%d",&q);
    int num=0;
    int cnt=0;
    for(int i=0;i<q;i++){
        int op;
        scanf("%d",&op);
        if(op==1){
            num++;
        }
        if(op==2){
            scanf("%d",&act[cnt]);
            num1[cnt]=num;
            cnt++;
        }
} 
    for(int i=0;i<cnt;i++){
    long c=a[act[i]-1];
    c+=b[act[i]-1]*num1[i];
    printf("%ld\n",c);
}
    return 0;
}