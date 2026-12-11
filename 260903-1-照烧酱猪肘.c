#include <stdio.h>

int main() {
    char m[32];
    int k;

    if (scanf("%s %d", m, &k) != 2) {
        return 0;
    }

    int count = 0;
    for (int i = 0; m[i] != '\0'; i++) {
        if (m[i] == '3') {
            count++;
        }
    }

    if (count == k) {
        printf("YES\n");
    } else {
        printf("NO\n");
    }

    return 0;
}
