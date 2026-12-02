#include <stdio.h>
#include <string.h>

int main(void) {
    int t;
    if (scanf("%d", &t) != 1) {
        return 0;
    }

    while (t--) {
        int n;
        char s[105];
        scanf("%d", &n);
        scanf("%104s", s);

        int ops = 0;
        for (int i = 2; i < n; i++) {
            if (s[i] == s[i - 1] && s[i - 1] == s[i - 2]) {
                ops++;
                /* Replace with a character outside 'a'..'z' so it breaks
                   the current triple and won't match adjacent lowercase letters. */
                s[i] = '#';
            }
        }

        printf("%d\n", ops);
    }

    return 0;
}
