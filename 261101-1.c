#include<stdio.h>
int cmp(const void*x,const void*y){
    int a=*(int*)x;
    int b=*(int*)y;
    return a-b;
}
int a[200005];
int main(){
    int n,x;
    scanf("%d%d",&n,&x);
    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    qsort(a,n,sizeof(int),cmp);
    int i=-1;
    int j=n-1;
    int max=0;
    int num=0;
    int cnt=0;
    while(i<j){
        if(max==0){
            max=a[j];
            num++;
        }
        if(max*num>=x){
            cnt++;
            max=0;
            num=0;
            j--;
        }
        else{
            num++;
            i++;
        }
    }
    printf("%d\n",cnt);
return 0;
}