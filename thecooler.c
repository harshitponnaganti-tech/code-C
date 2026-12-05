#include <stdio.h>

int main(void) {
    int t;
    if (scanf("%d", &t) != 1) {
        return 0;
    }

    while (t--) {
        long long x, y;
        scanf("%lld %lld", &x, &y);

        if (y <= x) {
            printf("0\n");
        } else {
            printf("%lld\n", (y - 1) / x);
        }
    }

    return 0;
}
