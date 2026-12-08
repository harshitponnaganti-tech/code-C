#include <stdio.h>

int main(void) {
    int t;
    if (scanf("%d", &t) != 1) return 0;

    while (t--) {
        int n;
        scanf("%d", &n);

        char s[n + 1];
        scanf("%s", s);

        int boys = 0, girls = 0, allowed = 0;

        for (int i = 0; i < n; i++) {
            if (s[i] == 'B') {
                boys++;
            } else if (s[i] == 'G') {
                girls++;
            }
            allowed++;

            if (boys > 2 * girls) {
                break;
            }
        }

        printf("%d\n", allowed);
    }

    return 0;
}
