#include<stdio.h>
int main (){
    int n;
    int arr[32];
    scanf("%d",&n);
    for(int i=0;i<=31;i++){
        arr[i]=n%2;
        n=n/2;
    }
}