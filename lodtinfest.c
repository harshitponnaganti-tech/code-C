#include <stdio.h>

int main(void) {
    int T;
    if (scanf("%d", &T) != 1) {
        return 0;
    }

    while (T--) {
        int N;
        scanf("%d", &N);

        int H[105];
        for (int i = 0; i < N; i++) {
            scanf("%d", &H[i]);
        }

        int bhoomi = H[N - 1];
        int first_blocker = -1;

        for (int i = 0; i < N - 1; i++) {
            if (H[i] >= bhoomi) {
                first_blocker = i;
                break;
            }
        }

        if (first_blocker == -1) {
            printf("0\n");
        } else {
            printf("%d\n", (N - 1) - first_blocker);
        }
    }

    return 0;
}
