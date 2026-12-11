#include <stdio.h>
#include <string.h>

int main() {
    char word[105], longest[105] = "", shortest[105] = "";
    int len, maxlen = 0, minlen = 200;

    while (scanf("%s", word) == 1) {
        len = strlen(word);
        if (len > maxlen) {
            maxlen = len;
            strcpy(longest, word);
        }
        if (len < minlen) {
            minlen = len;
            strcpy(shortest, word);
        }
        getchar();
    }

    printf("%s\n%s\n", longest, shortest);
    return 0;
}