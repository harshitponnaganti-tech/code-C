#include <stdio.h>

int main(void) {
    int T;
    if (scanf("%d", &T) != 1) {
        return 0;
    }

    while (T--) {
        int N;
        long long D;
        scanf("%d %lld", &N, &D);

        long long A[105], B[105];
        long long sumA = 0, sumB = 0, sumMin = 0;

        for (int i = 0; i < N; i++) {
            scanf("%lld", &A[i]);
            sumA += A[i];
        }

        for (int i = 0; i < N; i++) {
            scanf("%lld", &B[i]);
            sumB += B[i];
            long long best = A[i] < B[i] ? A[i] : B[i];
            sumMin += best;
        }

        long long onlyShop1 = D + sumA;
        long long onlyShop2 = D + sumB;
        long long bothShops = 2 * D + sumMin;

        long long ans = onlyShop1;
        if (onlyShop2 < ans) {
            ans = onlyShop2;
        }
        if (bothShops < ans) {
            ans = bothShops;
        }

        printf("%lld\n", ans);
    }

    return 0;
}
