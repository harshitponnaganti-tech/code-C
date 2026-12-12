#include <stdio.h>

int main(void) {
    int t;
    if (scanf("%d", &t) != 1) {
        return 0;
    }

    while (t--) {
        int d, x, y, z;
        scanf("%d %d %d %d", &d, &x, &y, &z);

        int strategy1 = 7 * x;
        int strategy2 = d * y + (7 - d) * z;

        int ans = (strategy1 > strategy2) ? strategy1 : strategy2;
        printf("%d\n", ans);
    }

    return 0;
}
