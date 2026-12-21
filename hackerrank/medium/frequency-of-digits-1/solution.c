#include <stdio.h>
#include <string.h>

int main(void) {
    char s[1005];
    int freq[10] = {0};

    if (scanf("%1004s", s) != 1) {
        return 0;
    }

    for (int i = 0; s[i] != '\0'; i++) {
        if (s[i] >= '0' && s[i] <= '9') {
            freq[s[i] - '0']++;
        }
    }

    for (int d = 0; d < 10; d++) {
        if (d > 0) {
            printf(" ");
        }
        printf("%d", freq[d]);
    }
    printf("\n");

    return 0;
}
