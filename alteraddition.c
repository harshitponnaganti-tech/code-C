#include <stdio.h>

int main(void) {
    int t;
    if (scanf("%d", &t) != 1) {
        return 0;
    }

    while (t--) {
        long long a, b;
        scanf("%lld %lld", &a, &b);

        long long diff = b - a;
        if (diff % 3 == 2) {
            printf("NO\n");
        } else {
            printf("YES\n");
        }
    }

    return 0;
}
