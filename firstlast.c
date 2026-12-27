#include <stdio.h>

int main(void) {
    int t;
    if (scanf("%d", &t) != 1) {
        return 0;
    }

    while (t--) {
        int n;
        scanf("%d", &n);

        long long a[n];
        for (int i = 0; i < n; i++) {
            scanf("%lld", &a[i]);
        }

        long long ans = a[0] + a[n - 1];
        for (int i = 0; i + 1 < n; i++) {
            long long pair_sum = a[i] + a[i + 1];
            if (pair_sum > ans) {
                ans = pair_sum;
            }
        }

        printf("%lld\n", ans);
    }

    return 0;
}
