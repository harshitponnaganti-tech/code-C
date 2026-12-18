#include <stdio.h>

int main(void) {
    int t;
    if (scanf("%d", &t) != 1) {
        return 0;
    }

    while (t--) {
        int x1, x2, y1, y2;
        scanf("%d %d %d %d", &x1, &x2, &y1, &y2);

        // Compare cost per km: y1 / x1 vs y2 / x2
        // Cross-multiply to avoid floating-point precision issues:
        // y1 * x2 vs y2 * x1
        long long cost1 = (long long)y1 * x2;
        long long cost2 = (long long)y2 * x1;

        if (cost1 < cost2) {
            printf("-1\n");
        } else if (cost1 > cost2) {
            printf("1\n");
        } else {
            printf("0\n");
        }
    }

    return 0;
}
