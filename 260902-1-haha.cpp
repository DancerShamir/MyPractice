#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int n, r;
int ans[22] = {0};

void dfs(int start, int depth) {
    if (depth == r) {
        for (int i = 0; i < r; i++) {
            printf("%d", ans[i]);
        }
        printf("\n");
        return;
    }
    for (int i = start; i <= n; i++) {
        ans[depth] = i;
        dfs(i + 1, depth + 1);
    }
}

int main() {
    scanf("%d %d", &n, &r);
    if (r == 0) {
        printf("\n");
    }
    else {
        dfs(1, 0);
    }
    return 0;
}