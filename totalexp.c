#include <stdio.h>

int main(void) {
    int t;
    if (scanf("%d", &t) != 1) {
        return 0;
    }

    while (t--) {
        long long quantity, price;
        scanf("%lld %lld", &quantity, &price);

        double total = (double)quantity * (double)price;
        if (quantity > 1000) {
            total *= 0.9; // 10% discount
        }

        printf("%.6f\n", total);
    }

    return 0;
}
