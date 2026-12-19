#include <stdio.h>

int main(void) {
    int T;
    if (scanf("%d", &T) != 1) {
        return 0;
    }

    while (T--) {
        int N;
        scanf("%d", &N);

        int A[100];
        for (int i = 0; i < N; i++) {
            scanf("%d", &A[i]);
        }

        int found = 0;
        for (int i = 0; i + 1 < N; i++) {
            if (A[i] != A[i + 1]) {
                found = 1;
                break;
            }
        }

        printf("%d\n", found ? 2 : -1);
    }

    return 0;
}
