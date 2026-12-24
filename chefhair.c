#include <stdio.h>

int main(void) {
    int T;
    if (scanf("%d", &T) != 1) {
        return 0;
    }

    while (T--) {
        int N, M;
        scanf("%d %d", &N, &M);
        printf("%d\n", N * M);
    }

    return 0;
}
