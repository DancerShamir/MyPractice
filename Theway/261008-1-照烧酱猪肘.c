#include <stdio.h>
#include<stdlib.h>
int check(int **k,int x1,int y1,int x2,int y2);
int find(int **k,int i,int j,int n,int m);
int main(){
    int n,m;
    scanf("%d %d",&n,&m);
    int **k =(int**)malloc(sizeof(int*)*n);
    for(int i=0;i<n;i++){
        k[i]=(int*)malloc(sizeof(int*)*m);
    }
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            int num;
            scanf("%d",&num);
            k[i][j]=num;
        }
    }
    int max=1;
    int count=1;
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            count=find(k,i,j,n,m);
            if(max<count){
                max=count;
            }
        }
    }
    printf("%d\n",max);
    free(k);
    return 0;
}
int find(int **k,int i,int j,int n,int m){
    int a=i+1;
    int b=j+1;
    int max=1;
    int ok=1;
    for(;a<=n-1&&b<=m-1;a++,b++){
        if(check(k,i,j,a,b)==1){
            max++;
        }
        else {
            break;
        }
    }
    return max;
}
int check(int **k,int x1,int y1,int x2,int y2){
    int ok=1;
    for(;x1 <=x2;x1++){
        for(int y=y1;y<=y2;y++){
            if(k[x1][y]==0){
                ok=0;
                break;
            }
        }
    }
    return ok;
}
    