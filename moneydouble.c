#include <stdio.h>

int main(void) {
    int t;
    if (scanf("%d", &t) != 1) {
        return 0;
    }

    while (t--) {
        long long x;
        int y;
        scanf("%lld %d", &x, &y);

        // Year 1: add 1000
        long long ans = x + 1000;

        // Remaining (y - 1) years: double each year
        for (int i = 1; i < y; i++) {
            ans *= 2;
        }

        printf("%lld\n", ans);
    }

    return 0;
}
