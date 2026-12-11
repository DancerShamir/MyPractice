#include<stdio.h>
#include<string.h>
int main(){
    char a[105];
    scanf("%s",a);
    int len=strlen(a);
    printf("-");
    for(int i=0;i<len;i++){
        int num=a[i]-'0';
        if(num<5){
            for(int j=0;j<=num;j++){
                printf(".");
            }
            for(int j=0;j<4-num;j++){
                printf("-");
            }
        }
        if(num>=5){
            for(int j=0;j<=num-5;j++){
                printf("-");
            }
            for(int j=0;j<9-num;j++){
                printf(".");
            }
        }
        printf("-");
    }
    printf("\n");
    return 0;
}