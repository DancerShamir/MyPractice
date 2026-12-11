#include<stdio.h>
#include<string.h>
int main(){
    int max=0;
    while(1){
        char a[1005];
        scanf("%s",a);
        if(a[0]=='.'){
            break;
        }
        if(max<strlen(a)){
            max=strlen(a);
        }
    }
    printf("%d",max);
}