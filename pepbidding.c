#include <stdio.h>

int main(void) {
    int t;
    if (scanf("%d", &t) != 1) return 0;

    while (t--) {
        int n;
        scanf("%d", &n);

        long long att_a = 0, def_a = 0;
        long long att_p = 0, def_p = 0;

        for (int i = 0; i < n; i++) {
            long long x;
            scanf("%lld", &x);
            att_a += x;
        }
        for (int i = 0; i < n; i++) {
            long long x;
            scanf("%lld", &x);
            def_a += x;
        }
        for (int i = 0; i < n; i++) {
            long long x;
            scanf("%lld", &x);
            att_p += x;
        }
        for (int i = 0; i < n; i++) {
            long long x;
            scanf("%lld", &x);
            def_p += x;
        }

        if (att_a > att_p && def_a > def_p) {
            printf("A\n");
        } else if (att_p > att_a && def_p > def_a) {
            printf("P\n");
        } else {
            printf("DRAW\n");
        }
    }

    return 0;
}
