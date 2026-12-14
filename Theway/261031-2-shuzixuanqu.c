#include<stdio.h>
int a[100005];
int cmp(const void *x,const void *y){
    int a=*(int*)x;
    int b=*(int*)y;
    return a-b;
}
int main(){
    int n,k;
    scanf("%d%d",&n,&k);
    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    qsort(a,n,sizeof(int),cmp);
    int num=1;
    int last=0;
    for(int i=1;i<n;i++){
        if(a[i]-a[last]>=k){
            num++;
            last=i;
        }
    }
    printf("%d",num);
    return 0;
}