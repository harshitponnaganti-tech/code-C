#include <stdio.h>

int main(void) {
    int T;
    if (scanf("%d", &T) != 1) {
        return 0;
    }

    while (T--) {
        int N, X;
        scanf("%d %d", &N, &X);

        int partner = (2 * N + 1) - X;
        printf("%d\n", partner);
    }

    return 0;
}
