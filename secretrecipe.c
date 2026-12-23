#include <stdio.h>

int main(void) {
    int t;
    if (scanf("%d", &t) != 1) {
        return 0;
    }

    while (t--) {
        long long x1, x2, x3, v1, v2;
        scanf("%lld %lld %lld %lld %lld", &x1, &x2, &x3, &v1, &v2);

        long long d1 = x3 - x1;
        long long d2 = x2 - x3;

        long long left = d1 * v2;
        long long right = d2 * v1;

        if (left < right) {
            printf("Chef\n");
        } else if (left > right) {
            printf("Kefa\n");
        } else {
            printf("Draw\n");
        }
    }

    return 0;
}
