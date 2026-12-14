#include <stdio.h>
#define N 100
// 函数声明
void input(int x[][N], int n);
int is_magic(int x[][N], int n);
int main() {
int x[N][N];
int n;
int i;
for(i = 0; i < 2; ++i) {
printf("输入n: ");
scanf("%d", &n);
printf("输入 %d×%d 方阵:\n", n, n);
input(x, n);
if(is_magic(x, n))
printf("是魔方矩阵\n");
else
printf("不是魔方矩阵\n");
printf("\n");
}
return 0;
}
// 函数定义
// 功能: 输入一个n*n的矩阵x
void input(int x[][N], int n) {
int i, j;
for (i = 0; i < n; ++i) {
for (j = 0; j < n; ++j)
scanf("%d", &x[i][j]);
}
}
// 待补足：函数is_magic定义
// 功能: 判断一个n阶方阵是否为魔方矩阵，如果是，返回1，否则，返回0
int is_magic(int x[][N], int n){
    int s=n*(n*n+1)/2;
    int flag=1;
    for(int i=0;i<n;i++){
        int sum=0;
        for(int j=0;j<n;j++){
            sum+=x[i][j];
        } 
        if(sum!=s) {flag=0;break;}
    }
    if(flag==1){
        for(int i=0;i<n;i++){
        int sum=0;
        for(int j=0;j<n;j++){
            sum+=x[j][i];
        } 
        if(sum!=s) {flag=0;break;}
        }
    }
    if(flag==1){
        int sum=0;
        for(int i=0;i<n;i++){
            sum+=x[i][i];
        }
        if(sum!=s) flag=0;
    }
    if(flag==1){
        int sum=0;
        for(int i=0;i<n;i++){
            sum+=x[n-1-i][i];
        }
        if(sum!=s) flag=0;
    }
    return flag;
}