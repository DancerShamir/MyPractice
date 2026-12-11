#include<stdio.h>
#include<string.h>
int main(){
    char a[20];
    for(int i=0;i<14;i++){
         a[i]=getchar();
    }
    int b=0;
    int count=1;
    for(int i=0;i<12;i++){
         if(a[i]>='0'&&a[i]<='9'){
            b+=(a[i]-'0')*count;
            count++;
         }
    }
    int d=a[12]-'0';
    int c=b%11;
    if(c==d){
        printf("Right");
    }
    else{
        a[12]=c+'0';
        printf("%s\n",a);
    }
    return 0;
}