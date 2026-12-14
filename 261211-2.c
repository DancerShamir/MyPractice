#include <stdio.h>
#define N 100
// 函数声明
void input(int x[], int n);
double compute(int x[], int n);
int main(void) {
int x[N];
int n;
double ans;
printf("Enter n: ");
if(scanf("%d", &n) != 1 || n < 3 || n > N) {
printf("n must in [3, N]\n");
return 1;
}
printf("Enter %d integers: \n", n);
input(x, n);
ans = compute(x, n);
printf("sum = %.2f\n", ans);
return 0;
}
// 函数定义
void input(int x[], int n) {
int i;
for (i = 0; i < n; ++i)
scanf("%d", &x[i]);
}
// 函数定义
double compute(int x[], int n) {
int i, max, min;
double ans;
max = min = x[0];
ans = 0;
for (i = 0; i < n; ++i) {
ans += x[i];
if (x[i] > max)
max = x[i];
else if (x[i] < min)
min = x[i];
}
ans = (ans - max - min) / (n - 2);
return ans;
}