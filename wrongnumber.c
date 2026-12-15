#include <stdio.h>

int main() {
    char N[15];
    if (scanf("%s", N) != 1) return 0;

    int seen[10] = {0};

    for (int i = 0; N[i] != '\0'; i++) {
        int digit = N[i] - '0';
        if (seen[digit]) {
            printf("%d\n", digit);
            return 0;
        }
        seen[digit] = 1;
    }

    printf("-1\n");
    return 0;
}
