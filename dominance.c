#include <stdio.h>
#include <stdlib.h>

static void solve_case(void) {
    int n, x, y;
    if (scanf("%d %d %d", &n, &x, &y) != 3) {
        return;
    }

    long long *a = (long long *)malloc((size_t)(n + 1) * sizeof(long long));
    int *b = (int *)malloc((size_t)(n + 1) * sizeof(int));
    int *pos = (int *)malloc((size_t)(n + 1) * sizeof(int));

    for (int i = 1; i <= n; i++) {
        scanf("%lld", &a[i]);
    }

    for (int i = 1; i <= n; i++) {
        scanf("%d", &b[i]);
        pos[b[i]] = i;
    }

    int bx = b[x];
    int by = b[y];
    int lo = bx < by ? bx : by;
    int hi = bx > by ? bx : by;

    long long ans = a[x] * a[y];
    long long xy_sum = a[x] + a[y];

    for (int p = lo + 1; p < hi; p++) {
        int k = pos[p];
        ans += a[k] * xy_sum;
    }

    printf("%lld\n", ans);

    free(a);
    free(b);
    free(pos);
}

int main(void) {
    int t;
    if (scanf("%d", &t) != 1) {
        return 0;
    }
    while (t--) {
        solve_case();
    }
    return 0;
}
