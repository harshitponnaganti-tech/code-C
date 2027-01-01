#include <stdio.h>

int main(void) {
    int T;
    if (scanf("%d", &T) != 1) {
        return 0;
    }

    while (T--) {
        int N, K;
        scanf("%d %d", &N, &K);

        int original_days = (N - 1) / 5;
        int shifted_days = (K - 1) / 5;
        int changed = original_days - shifted_days;

        printf("%d\n", changed);
    }

    return 0;
}
