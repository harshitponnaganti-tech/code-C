#include <stdio.h>

int main(void) {
    int T;
    if (scanf("%d", &T) != 1) return 0;

    while (T--) {
        int N, S;
        scanf("%d %d", &N, &S);

        if (S > 4 * N) {
            printf("-1\n");
            continue;
        }

        int c = S / 4;
        int r = S % 4;
        int attempts;

        if (r == 0) {
            attempts = c;
        } else {
            attempts = c + (5 - r);
        }

        if (attempts <= N) {
            printf("%d\n", attempts);
        } else {
            printf("-1\n");
        }
    }

    return 0;
}
