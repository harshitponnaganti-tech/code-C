#include <stdio.h>

int main(void) {
    int T;
    if (scanf("%d", &T) != 1) {
        return 0;
    }

    while (T--) {
        int N;
        scanf("%d", &N);

        long long runs = 0;
        int count = 0;

        for (int i = 1; i <= N; i++) {
            int A;
            scanf("%d", &A);
            runs += A;
            if (runs == i) {
                count++;
            }
        }

        printf("%d\n", count);
    }

    return 0;
}
