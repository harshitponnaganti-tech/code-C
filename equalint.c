#include <stdio.h>

int main() {
    int t;
    scanf("%d", &t);
    while (t--) {
        long long x, y;
        scanf("%lld %lld", &x, &y);

        if (x == y) {
            printf("0\n");
        } else if (x < y) {
            // Only X can be increased (+1 per move)
            printf("%lld\n", y - x);
        } else {
            // X > Y: only Y can be increased (+2 per move)
            long long diff = x - y;
            if (diff % 2 == 0) {
                printf("%lld\n", diff / 2);
            } else {
                // One +2 move gets Y within 1 of X, then +1 on X finishes it
                printf("%lld\n", diff / 2 + 2);
            }
        }
    }
    return 0;
}
