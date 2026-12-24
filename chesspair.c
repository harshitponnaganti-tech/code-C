#include <stdio.h>

int main(void) {
    int T;
    if (scanf("%d", &T) != 1) {
        return 0;
    }

    while (T--) {
        int N, X;
        scanf("%d %d", &N, &X);

        int leftover = 2 * X - 2 * N;
        if (leftover < 0) {
            leftover = 0;
        }

        printf("%d\n", leftover);
    }

    return 0;
}
