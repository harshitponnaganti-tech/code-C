#include <stdio.h>

int main(void) {
    int t;
    if (scanf("%d", &t) != 1) {
        return 0;
    }

    while (t--) {
        int n;
        scanf("%d", &n);

        int v[105], a[105];
        for (int i = 0; i < n; i++) {
            scanf("%d %d", &v[i], &a[i]);
        }

        long long best = 0;
        for (int i = 0; i < n; i++) {
            for (int j = i + 1; j < n; j++) {
                long long strength = (long long)a[i] * v[j] + (long long)v[i] * a[j];
                if (strength > best) {
                    best = strength;
                }
            }
        }

        printf("%lld\n", best);
    }

    return 0;
}
