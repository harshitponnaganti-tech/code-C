#include <stdio.h>

int main(void) {
    int t;
    if (scanf("%d", &t) != 1) {
        return 0;
    }

    while (t--) {
        int n, x, y;
        scanf("%d %d %d", &n, &x, &y);

        long long total_cost = 0;
        for (int i = 0; i < n; i++) {
            int a;
            scanf("%d", &a);

            long long normal_cost = (long long)x * a;
            total_cost += (normal_cost < y) ? normal_cost : y;
        }

        printf("%lld\n", total_cost);
    }

    return 0;
}
