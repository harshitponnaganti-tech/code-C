#include <stdio.h>

int main(void) {
    int t;
    if (scanf("%d", &t) != 1) {
        return 0;
    }

    while (t--) {
        int n;
        char s[105];
        scanf("%d %104s", &n, s);

        int chef = 0;
        int anti = 0;
        int ways = 0;

        for (int i = 0; i < n; i++) {
            if (s[i] == '1') {
                chef++;
            } else {
                anti++;
            }
            if (chef > anti) {
                ways++;
            }
        }

        printf("%d\n", ways);
    }

    return 0;
}
