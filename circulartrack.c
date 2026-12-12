#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int t;
    if (scanf("%d", &t) != 1) {
        return 0;
    }

    while (t--) {
        long long a, b, m;
        scanf("%lld %lld %lld", &a, &b, &m);

        long long direct = llabs(a - b);
        long long around = m - direct;
        long long ans = direct < around ? direct : around;

        printf("%lld\n", ans);
    }

    return 0;
}
