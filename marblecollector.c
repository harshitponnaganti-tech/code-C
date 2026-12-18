#include <stdio.h>

int main(void) {
    int T;
    if (scanf("%d", &T) != 1) {
        return 0;
    }

    while (T--) {
        int N, M;
        scanf("%d %d", &N, &M);

        int seen[101] = {0}; // Constraints: 1 <= M <= 100
        int distinct = 0;

        for (int i = 0; i < N; i++) {
            int type;
            scanf("%d", &type);
            if (type >= 1 && type <= M && !seen[type]) {
                seen[type] = 1;
                distinct++;
            }
        }

        printf("%d\n", M - distinct);
    }

    return 0;
}
