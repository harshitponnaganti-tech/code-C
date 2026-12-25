#include <stdio.h>

int main(void) {
    int T;
    if (scanf("%d", &T) != 1) {
        return 0;
    }

    while (T--) {
        int N, M, K;
        scanf("%d %d %d", &N, &M, &K);

        int occupied[105] = {0};
        for (int i = 0; i < M; i++) {
            int seat;
            scanf("%d", &seat);
            if (seat >= 1 && seat <= N) {
                occupied[seat] = 1;
            }
        }

        int printed = 0;
        for (int seat = 1; seat <= N && printed < K; seat++) {
            if (!occupied[seat]) {
                if (printed > 0) {
                    printf(" ");
                }
                printf("%d", seat);
                printed++;
            }
        }
        printf("\n");
    }

    return 0;
}
