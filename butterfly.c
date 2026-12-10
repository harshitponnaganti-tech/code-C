#include <stdio.h>

int main(void) {
    int t;
    if (scanf("%d", &t) != 1) {
        return 0;
    }

    while (t--) {
        long long r, g, b;
        scanf("%lld %lld %lld", &r, &g, &b);

        if (r <= g + b && g <= r + b && b <= r + g) {
            printf("YES\n");
        } else {
            printf("NO\n");
        }
    }

    return 0;
}
