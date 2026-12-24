#include <stdio.h>

int main(void) {
    int T;
    if (scanf("%d", &T) != 1) {
        return 0;
    }

    while (T--) {
        int N;
        scanf("%d", &N);

        int prev, count = 1;
        scanf("%d", &prev);
        int prev_parity = prev % 2;

        for (int i = 1; i < N; i++) {
            int x;
            scanf("%d", &x);
            int curr_parity = x % 2;
            if (curr_parity != prev_parity) {
                count++;
                prev_parity = curr_parity;
            }
        }

        printf("%d\n", count);
    }

    return 0;
}
