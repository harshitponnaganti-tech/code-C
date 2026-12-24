#include <stdio.h>

int main(void) {
    int T;
    if (scanf("%d", &T) != 1) return 0;

    while (T--) {
        int N;
        char S[105];
        scanf("%d %104s", &N, S);

        int score = 0;
        int prev = 0;

        for (int i = 0; i < N; i++) {
            if (S[i] == '1') {
                score += (prev == 1) ? 2 : 1;
                prev = 1;
            } else {
                prev = 0;
            }
        }

        printf("%d\n", score);
    }

    return 0;
}
