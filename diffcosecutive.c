#include <stdio.h>

int main(void) {
    int T;
    if (scanf("%d", &T) != 1) {
        return 0;
    }

    while (T--) {
        int N;
        scanf("%d", &N);

        char S[1005];
        scanf("%s", S);

        int operations = 0;
        for (int i = 0; i + 1 < N; i++) {
            if (S[i] == S[i + 1]) {
                operations++;
            }
        }

        printf("%d\n", operations);
    }

    return 0;
}
