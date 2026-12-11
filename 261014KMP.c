#include<stdio.h>
#include<string.h>
char s1[1000005];
char s2[1000005];
int next[1000005];
int main(){
    /*输入两行个字符串，第一行主串s1，第二行辅串s2*/
    scanf("%s",s1);
    scanf("%s",s2);
    int num1=strlen(s1);
    int num2=strlen(s2);
    //printf("%d",num1);
    /*计算next数组，*/
    next[0]=0;
    int i=1;
    int j=0;
    while(1){
        if(s2[i]==s2[j]){
            j++;
            next[i++]=j;
        }
        else if(j==0){
            next[i++]=j;
        }
        else{
            j=next[j-1];
        }
        if(i==num2){
            break;
        }
    }
    //开始查找
    int m=0;//s1
    int n=0;//s2
    while(1){
        if(s1[m]==s2[n]){
            m++;
            n++;
        }
        else if(n==0){
            m++;
        }
        else{
            n=next[n-1];
        }
        if(n==num2){
            printf("%d\n",m-n+1);
            n=next[n-1];
        }
        if(m==num1){
            break;
        }
        
    }
    //border打印
    for(int k=0;k<num2;k++){
            printf("%d ",next[k]);
        }
    return 0;
}