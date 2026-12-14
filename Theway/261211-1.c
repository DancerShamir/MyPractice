#include <stdio.h>
#define N 4
#define M 2
void test1() {
int x[N] = {1, 9, 8, 4};
int i;
// 输出数组x占用的内存字节数
printf("sizeof(x) = %zu\n", sizeof(x));
//输出每个元素的地址和值
for (i = 0; i < N; ++i)
printf("%p: %d\n", (void *)&x[i], x[i]);
// 比较数组名x和首元素地址&x[0]
printf("x = %p\n", (void *)x);
printf("&x[0] = %p\n", (void *)&x[0]);
}
void test2() {int x[M][N] = {{1, 9, 8, 4}, {2, 0, 4, 9}};
int i, j;
// 输出二维数组x占用的内存字节数
printf("sizeof(x) = %zu\n", sizeof(x));
// 输出每个元素的地址和值
for (i = 0; i < M; ++i)
for (j = 0; j < N; ++j)
printf("%p: %d\n", (void *)&x[i][j], x[i][j]);
printf("\n");
// 比较数组名、行数组及各行首元素对应的地址
printf("x = %p\n", (void *)x);
printf("&x[0] = %p\n", (void *)&x[0]);
printf("x[0] = %p\n", (void *)x[0]);
printf("x[1] = %p\n", (void *)x[1]);
printf("&x[0][0] = %p\n", (void *)&x[0][0]);
printf("&x[1][0] = %p\n", (void *)&x[1][0]);
printf("\n");
// 输出与地址差值相关的大小信息
printf("sizeof(int) = %zu\n", sizeof(int));
printf("sizeof(x[0]) = %zu\n", sizeof(x[0]));
printf("N * sizeof(int) = %zu\n", N * sizeof(int));
}
int main() {
printf("测试1: int型一维数组\n");
test1();
printf("\n测试2: int型二维数组\n");
test2();
return 0;
}