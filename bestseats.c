#include <stdio.h>

int main(void) {
    int T;
    if (scanf("%d", &T) != 1) {
        return 0;
    }

    while (T--) {
        int N;
        scanf("%d", &N);

        int A[105];
        for (int i = 0; i < N; i++) {
            scanf("%d", &A[i]);
        }

        // Start with the first adjacent pair (index 0 and index 1)
        int min_cost = A[0] + A[1];

        // Check every remaining adjacent pair
        for (int i = 1; i < N - 1; i++) {
            int pair_cost = A[i] + A[i + 1];
            if (pair_cost < min_cost) {
                min_cost = pair_cost;
            }
        }

        printf("%d\n", min_cost);
    }

    return 0;
}
