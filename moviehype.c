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
        for (int i = 0; i < N + 1; i++) {
            scanf("%d", &A[i]);
        }

        int ans = 1000000000;
        for (int i = 0; i < N; i++) {
            int loudness = A[i] > A[i + 1] ? A[i] : A[i + 1];
            if (loudness < ans) {
                ans = loudness;
            }
        }

        printf("%d\n", ans);
    }

    return 0;
}
