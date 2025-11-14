#include <stdio.h>
#include <string.h>

int main() {
    char str[1000];
    char longest[1000];
    int maxLen = 0;

    printf("Nhap chuoi: ");
    fgets(str, sizeof(str), stdin);

    str[strcspn(str, "\n")] = '\0';

    int i = 0, start = 0, len = 0;
    int n = strlen(str);

    while (i <= n) {
        if (str[i] != ' ' && str[i] != '\0') {
            len++;
        } else {
            if (len > maxLen) {
                maxLen = len;
                int j;
                for (j = 0; j < len; j++) {
                    longest[j] = str[start + j];
                }
                longest[len] = '\0';
            }
            len = 0;
            start = i + 1;
        }
        i++;
    }

    printf("Tu dai nhat: %s\n", longest);
    printf("Do dai: %d\n", maxLen);

    return 0;
}

