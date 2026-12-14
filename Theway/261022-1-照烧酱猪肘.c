#include <stdio.h>
int main() {
    int n;
    scanf("%d", &n);
    int a[100][100] = {0};
    int r = 0, c = n / 2;
    a[r][c] = 1;
    for (int k = 2; k <= n * n; k++) {
        if (r == 0 && c != n - 1) {
            r = n - 1;
            c = c + 1;
        } else if (r != 0 && c == n - 1) {
            c = 0;
            r = r - 1;
        } else if (r == 0 && c == n - 1) {
            r = r + 1;
        } else {
            if (a[r - 1][c + 1] == 0) {
                r = r - 1;
                c = c + 1;
            } else {
                r = r + 1;
            }
        }
        a[r][c] = k;
    }
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (j > 0) printf(" ");
            printf("%d", a[i][j]);
        }
        printf("\n");
    }
    return 0;
}
