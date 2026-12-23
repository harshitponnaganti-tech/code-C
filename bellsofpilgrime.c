#include <stdio.h>

int main(void) {
    int T;
    if (scanf("%d", &T) != 1) {
        return 0;
    }

    while (T--) {
        long long N, X, K, P;
        scanf("%lld %lld %lld %lld", &N, &X, &K, &P);

        long long mana = P;

        if (K <= X) {
            mana += K * 10;
        } else {
            mana += X * 10 + (K - X) * 5;
        }

        if (K == N) {
            mana += 20;
        }

        printf("%lld\n", mana);
    }

    return 0;
}
