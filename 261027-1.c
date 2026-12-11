#include<stdio.h>
#include<string.h>
#include<stdlib.h>
char n[10005];
char chr[10005];
int main(){
    scanf("%s",n);
    int len=strlen(n);
    //排序
    for(int i=1;i<len;i++){
        int key=n[i];
        int j=i-1;
        while(j>=0&&n[j]>n[j+1]){
            n[j+1]=n[j];
            n[j]=key;
            j--;
        }
    }
    //统计
    int type[11]={1};//元素种类状态统计
    int cnt=1;//元素种类总数
    for(int i=1,j=0;i<len;i++){
        if(n[i]==n[i-1]){
            type[j]++;
        }
        else{
            j++;
            cnt++;
        }
    }
    
    return 0;
}