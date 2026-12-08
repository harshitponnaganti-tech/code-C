#include <stdio.h>

int main() {
    int T;
    scanf("%d", &T);

    while (T--) {
        int M, N, K;
        scanf("%d %d %d", &M, &N, &K);

        if (N * K < M) {
            printf("YES\n");
        } else {
            printf("NO\n");
        }
    }

    return 0;
}
