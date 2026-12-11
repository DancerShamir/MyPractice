#include <stdio.h>

int main() {
    int a, b, c, d;

    if (scanf("%d %d %d %d", &a, &b, &c, &d) != 4) {
        return 0;
    }

    // 把起止时间都换算成总分钟数，再求差值
    int start = a * 60 + b;
    int end = c * 60 + d;
    int total = end - start;

    int e = total / 60;
    int f = total % 60;

    printf("%d %d\n", e, f);

    return 0;
}
