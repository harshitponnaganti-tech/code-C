#include <stdio.h>

int main(void) {
    int N, K;
    long long M;
    if (scanf("%d %lld %d", &N, &M, &K) != 3) {
        return 0;
    }

    int eligible = 0;
    for (int i = 0; i < N; i++) {
        long long total_time = 0;
        for (int j = 0; j < K; j++) {
            long long t;
            scanf("%lld", &t);
            total_time += t;
        }
        long long q;
        scanf("%lld", &q);

        if (total_time >= M && q <= 10) {
            eligible++;
        }
    }

    printf("%d\n", eligible);
    return 0;
}
