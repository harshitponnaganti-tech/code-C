#include <stdio.h>

int main(void) {
    int t;
    if (scanf("%d", &t) != 1) {
        return 0;
    }

    while (t--) {
        long long x, y;
        scanf("%lld %lld", &x, &y);

        if (x * x == 2 * y) {
            printf("YES\n");
        } else {
            printf("NO\n");
        }
    }

    return 0;
}
