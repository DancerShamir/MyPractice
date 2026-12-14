#include<stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    int a[100];
    int b[100];
    int c[100];
    int numa;
    int numb;
    int numc;
    int cnt;
    for(numa=0,numb=0,numc=0,cnt=0;cnt<n;cnt++){
        int in;
        scanf("%d",&in);
        if(in%3==0){
            a[numa]=in;
            numa++;
        }
        else if(in%3==1){
            b[numb]=in;
            numb++;
        }
        else{
            c[numc]=in;
            numc++;
        }
    }
    for(int i=1;i<numa;i++){
        int key=a[i];
        int j=i-1;
        while(key<a[j]&&j>=0){
            a[j+1]=a[j];
            a[j]=key;
            j--;
        }
    }
    for(int i=1;i<numb;i++){
        int key=b[i];
        int j=i-1;
        while(key<b[j]&&j>=0){
            b[j+1]=b[j];
            b[j]=key;
            j--;
        }
    }
    for(int i=1;i<numc;i++){
        int key=c[i];
        int j=i-1;
        while(key<c[j]&&j>=0){
            c[j+1]=c[j];
            c[j]=key;
            j--;
        }
    }
    for(int i=0;i<numa;i++){
        printf("%d ",a[i]);
    }
    printf("\n");
    for(int i=0;i<numb;i++){
        printf("%d ",b[i]);
    }
    printf("\n");
    for(int i=0;i<numc;i++){
        printf("%d ",c[i]);
    }
    printf("\n");
    return 0;
}