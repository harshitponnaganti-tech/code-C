#include <stdio.h>

int main(void) {
    int t;
    if (scanf("%d", &t) != 1) {
        return 0;
    }

    while (t--) {
        int n;
        scanf("%d", &n);

        int min_price = 1000000000;
        long long total_cost = 0;

        for (int i = 0; i < n; i++) {
            int price;
            scanf("%d", &price);
            if (price < min_price) {
                min_price = price;
            }
            total_cost += min_price;
        }

        printf("%lld\n", total_cost);
    }

    return 0;
}
