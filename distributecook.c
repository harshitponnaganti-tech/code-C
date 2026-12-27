#include <stdio.h>

int main(void) {
    int T;
    if (scanf("%d", &T) != 1) {
        return 0;
    }

    while (T--) {
        long long N, M;
        scanf("%lld %lld", &N, &M);

        long long rem = M % N;
        long long destroy_cost = rem;
        long long make_cost = (N - rem) % N;
        long long ans = destroy_cost < make_cost ? destroy_cost : make_cost;

        printf("%lld\n", ans);
    }

    return 0;
}
