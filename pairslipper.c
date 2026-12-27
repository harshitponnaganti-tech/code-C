#include <stdio.h>

int main(void) {
    int t;
    if (scanf("%d", &t) != 1) {
        return 0;
    }

    while (t--) {
        int n, l, x;
        scanf("%d %d %d", &n, &l, &x);

        int r = n - l;
        int pairs = (l < r) ? l : r;
        long long earnings = (long long)pairs * x;

        printf("%lld\n", earnings);
    }

    return 0;
}
