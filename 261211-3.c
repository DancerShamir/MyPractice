#include <stdio.h>
#define N 10
// 函数声明
void output(int x[][N], int n);
void init(int x[][N], int n, int value);
int main() {
int x[N][N];
int n, value;
int i;
for (i = 0; i < 2; ++i) {
printf("Enter n and value: ");
if (scanf("%d%d", &n, &value) != 2 || n < 1 || n > N) {
printf("Invalid input.\n");
return 1;
}
init(x, n, value);
output(x, n);
printf("\n");
}
return 0;
}
// 函数定义
void output(int x[][N], int n) {
int i, j;
for (i = 0; i < n; ++i) {
for (j = 0; j < n; ++j)
printf("%d ", x[i][j]);
printf("\n");
}
}
// 函数定义
void init(int x[][N], int n, int value) {
int i, j;
for (i = 0; i < n; ++i)
for (j = 0; j < n; ++j)
x[i][j] = value;
}