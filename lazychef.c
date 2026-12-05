#include <stdio.h>

int main(void) {
    int t;
    if (scanf("%d", &t) != 1) {
        return 0;
    }

    while (t--) {
        int x, m, d;
        scanf("%d %d %d", &x, &m, &d);

        int lazy_time = m * x;
        int max_allowed = x + d;

        int ans = (lazy_time < max_allowed) ? lazy_time : max_allowed;
        printf("%d\n", ans);
    }

    return 0;
}
