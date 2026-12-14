#include<stdio.h>
#include<string.h>
int main(){
    char a[255];
    int k;
    scanf("%s",a);
    scanf("%d",&k);
    int len=strlen(a);
    for(int i=1;i<len;i++){
        int key=a[i];
        int j=i-1;
        while(j>=0&&a[j+1]<a[j]){
            a[j+1]=a[j];
            a[j]=key;
            j--;
        }
    }
    for(int i=len;i>=len-k;i--){
        a[i]=0;
    }
    for(int i=0;i<len;i++){
        if(a[i]!='0'){
            char key=a[i];
            a[i]=a[0];
            a[0]=key;
            break;
        }
    }
    printf("%s",a);
    return 0;
}