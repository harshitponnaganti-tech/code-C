#include <stdio.h>

int main(void) {
    int T;
    if (scanf("%d", &T) != 1) {
        return 0;
    }

    while (T--) {
        int N, K;
        scanf("%d %d", &N, &K);

        long long lost_revenue = 0;
        for (int i = 0; i < N; i++) {
            int price;
            scanf("%d", &price);
            if (price > K) {
                lost_revenue += (price - K);
            }
        }

        printf("%lld\n", lost_revenue);
    }

    return 0;
}
