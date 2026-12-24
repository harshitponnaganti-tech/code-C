#include <stdio.h>

int main(void) {
    int T;
    if (scanf("%d", &T) != 1) {
        return 0;
    }

    while (T--) {
        int N, C;
        scanf("%d %d", &N, &C);

        int A[105];
        int min_a = 1000000000;
        for (int i = 0; i < N; i++) {
            scanf("%d", &A[i]);
            if (A[i] < min_a) {
                min_a = A[i];
            }
        }

        int X = C;
        while (1) {
            int conflict = 0;
            for (int i = 0; i < N; i++) {
                if (A[i] == X) {
                    conflict = 1;
                    break;
                }
            }
            if (!conflict) {
                break;
            }
            X++;
        }

        if (X <= min_a) {
            X = min_a + 1;
            while (1) {
                int conflict = 0;
                for (int i = 0; i < N; i++) {
                    if (A[i] == X) {
                        conflict = 1;
                        break;
                    }
                }
                if (!conflict) {
                    break;
                }
                X++;
            }
        }

        printf("%d\n", X - C);
    }

    return 0;
}
