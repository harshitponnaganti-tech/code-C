#include <stdio.h>

int main(void) {
    int T;
    if (scanf("%d", &T) != 1) {
        return 0;
    }

    while (T--) {
        int N;
        scanf("%d", &N);

        int P[105];
        for (int i = 0; i < N; i++) {
            scanf("%d", &P[i]);
        }

        int balanced = 0;
        for (int i = 0; i < N; i++) {
            int L = 0, R = 0;

            for (int j = 0; j < i; j++) {
                if (P[j] < P[i]) {
                    L++;
                }
            }

            for (int k = i + 1; k < N; k++) {
                if (P[k] > P[i]) {
                    R++;
                }
            }

            if (L == R) {
                balanced++;
            }
        }

        printf("%d\n", balanced);
    }

    return 0;
}
