#include <stdio.h>
#include <string.h>

int main(void) {
    int t;
    if (scanf("%d", &t) != 1) {
        return 0;
    }

    while (t--) {
        int n, m;
        scanf("%d %d", &n, &m);

        char s[105], l[30];
        scanf("%104s", s);
        scanf("%29s", l);

        int is_left[26] = {0};
        for (int i = 0; i < m; i++) {
            is_left[l[i] - 'a'] = 1;
        }

        int max_streak = 1;
        int curr_streak = 1;
        int prev_hand = is_left[s[0] - 'a'];

        for (int i = 1; i < n; i++) {
            int curr_hand = is_left[s[i] - 'a'];
            if (curr_hand == prev_hand) {
                curr_streak++;
                if (curr_streak > max_streak) {
                    max_streak = curr_streak;
                }
            } else {
                curr_streak = 1;
                prev_hand = curr_hand;
            }
        }

        printf("%d\n", max_streak);
    }

    return 0;
}
