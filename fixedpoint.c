#include <stdio.h>

int main(void) {
    int T;
    if (scanf("%d", &T) != 1) {
        return 0;
    }

    while (T--) {
        int N, K;
        scanf("%d %d", &N, &K);

        if (N - K == 1) {
            printf("No\n");
        } else {
            printf("Yes\n");
        }
    }

    return 0;
}
