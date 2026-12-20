#include <stdio.h>
#include <stdlib.h>

static int cmp_int(const void *a, const void *b) {
    int x = *(const int *)a;
    int y = *(const int *)b;
    return (x > y) - (x < y);
}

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

        qsort(A, (size_t)N, sizeof(int), cmp_int);

        int possible = 1;
        for (int i = 0; i < N; i++) {
            int left = A[(i - 1 + N) % N];
            int right = A[(i + 1) % N];
            if (left > A[i] && right > A[i]) {
                possible = 0;
                break;
            }
        }

        printf("%s\n", possible ? "YES" : "NO");
    }

    return 0;
}
