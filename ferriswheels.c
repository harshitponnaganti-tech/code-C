#include <stdio.h>

int main(void) {
    int X, P, M;
    if (scanf("%d %d %d", &X, &P, &M) != 3) {
        return 0;
    }

    int payable_rides = (X >= 5) ? (X - 1) : X;
    long long total_cost = (long long)payable_rides * P;

    if (total_cost <= M) {
        printf("YES\n");
    } else {
        printf("NO\n");
    }

    return 0;
}
