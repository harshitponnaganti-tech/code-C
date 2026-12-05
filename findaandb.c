#include <stdio.h>

int main(void) {
    int t;
    if (scanf("%d", &t) != 1) {
        return 0;
    }

    while (t--) {
        long long x, y, z;
        scanf("%lld %lld %lld", &x, &y, &z);

        long long a1 = y * z;
        long long a2 = x * z;
        long long a3 = x * y;

        if (a1 % x == 0) {
            printf("%lld %lld\n", a1, x);
        } else if (a2 % y == 0) {
            printf("%lld %lld\n", a2, y);
        } else if (a3 % z == 0) {
            printf("%lld %lld\n", a3, z);
        } else {
            printf("-1\n");
        }
    }

    return 0;
}
