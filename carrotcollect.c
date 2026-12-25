#include <stdio.h>

int main(void) {
    int T;
    if (scanf("%d", &T) != 1) {
        return 0;
    }

    while (T--) {
        int N, L, R;
        scanf("%d %d %d", &N, &L, &R);

        long long left_sum = 0;
        long long right_sum = 0;

        for (int i = 1; i <= N; i++) {
            long long a;
            scanf("%lld", &a);
            if (i < L) {
                left_sum += a;
            } else if (i > R) {
                right_sum += a;
            }
        }

        long long ans = left_sum > right_sum ? left_sum : right_sum;
        printf("%lld\n", ans);
    }

    return 0;
}
