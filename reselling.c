#include <stdio.h>
#include <stdlib.h>

int cmp_desc(const void *a, const void *b) {
    int x = *(const int *)a;
    int y = *(const int *)b;
    return (y > x) - (y < x);
}

int main(void) {
    int T;
    if (scanf("%d", &T) != 1) return 0;

    while (T--) {
        int N, K;
        scanf("%d %d", &N, &K);

        int A[105];
        for (int i = 0; i < N; i++) {
            scanf("%d", &A[i]);
        }

        qsort(A, (size_t)N, sizeof(int), cmp_desc);

        long long profit = 0;
        for (int i = 0; i < N; i++) {
            int cost = (i < K) ? 5 : 10;
            if (A[i] > cost) {
                profit += (A[i] - cost);
            }
        }

        printf("%lld\n", profit);
    }

    return 0;
}
