#include<stdio.h>
#include<string.h>
char a[505];
char b[505];
char d[506];
int main(){
    scanf("%s",a);
    scanf("%s",b);
    int lena=strlen(a);
    int lenb=strlen(b);
    for(int i=0;i<lena/2;i++){
        int c=a[i];
        a[i]=a[lena-1-i];
        a[lena-1-i]=c;
    }
    for(int i=0;i<lenb/2;i++){
        int c=b[i];
        b[i]=b[lenb-1-i];
        b[lenb-1-i]=c;
    }
    int maxlen=lena;
    if(lenb>lena){
        maxlen=lenb;
    }
    int carry=0;
    for(int i=0;i<=maxlen;i++){
        d[i]=(a[i]+b[i]+carry)%10;
        carry=(a[i]+b[i])/10;
    }
    if(d[maxlen]==0){
        for(int i=maxlen-1;i>=0;i--){
            printf("%d",d[i]);
        }
    }
    else{
        for(int i=maxlen;i>=0;i--){
            printf("%d",d[i]);
        }
    }
    return 0;
}