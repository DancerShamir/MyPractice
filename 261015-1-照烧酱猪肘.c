#include<stdio.h>
int main(){
    int x,y,n;
    scanf("%d %d %d",&n,&x,&y);
    int count=0;
    int max=0;
    for(int i=0;i<n;i++){
        int j;
        scanf("%d",j);
        if(x+y==j||x+j==y||y+j==x||x*y==j||x*j==y||y*j==x){
            count++;
            if(j>max){
                max=j;
            }
        }
    }
    printf("%d %d",count,max);
    return 0;
}