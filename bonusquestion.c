#include <stdio.h>
#include <string.h>

int main(void) {
    int t;
    if (scanf("%d", &t) != 1) {
        return 0;
    }

    while (t--) {
        int n, m, k;
        scanf("%d %d %d", &n, &m, &k);

        char s[55][55];
        int score[55] = {0};

        for (int i = 0; i < n; i++) {
            scanf("%54s", s[i]);
            for (int j = 0; j < m; j++) {
                if (s[i][j] == '1') {
                    score[i]++;
                }
            }
        }

        int ans = 0;
        for (int j = 0; j < m; j++) {
            int passed = 0;
            for (int i = 0; i < n; i++) {
                int final_score = score[i] + (s[i][j] == '0' ? 1 : 0);
                if (final_score >= k) {
                    passed++;
                }
            }
            if (passed > ans) {
                ans = passed;
            }
        }

        printf("%d\n", ans);
    }

    return 0;
}
