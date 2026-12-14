#include <stdio.h>
#define N 100
void dec_to_n(int x, int n); // 函数声明
int main() {
int x;
int i;
for(i = 0; i < 2; ++i) {
printf("输入十进制整数: ");
scanf("%d", &x);
dec_to_n(x, 2); // 函数调用: 把x转换成二进制并输出
dec_to_n(x, 8); // 函数调用: 把x转换成八进制并输出
dec_to_n(x, 16); // 函数调用: 把x转换成十六进制并输出
printf("\n");
}
return 0;
}
void dec_to_n(int x, int n){
    if(n==2){
        int a[65];
        int cnt=0;
        for(int i=x;i>0;i/=2){
            a[cnt]=i%2;
            cnt++;
        }
        for(int i=cnt-1;i>=0;i--){
            printf("%d",a[i]);
        }
        printf("\n");
    }
    if(n==8){
        int a[65];
        int cnt=0;
        for(int i=x;i>0;i/=8){
            a[cnt]=i%8;
            cnt++;
        }
        for(int i=cnt-1;i>=0;i--){
            printf("%d",a[i]);
        }
        printf("\n");
    }
    if(n==16){
        char a[65];
        int cnt=0;
        for(int i=x;i>0;i/=16){
            if(i%16>9){
                a[cnt]=(char)('A'+(i%16-10));
                cnt++;
            }
            else{
                a[cnt]='0'+i%16;
                cnt++;
            }
        }
        printf("%s",a);
    }
}