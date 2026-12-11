#include <stdio.h>

int main(void) {
    int t;
    if (scanf("%d", &t) != 1) {
        return 0;
    }

    while (t--) {
        int n;
        char s[15];
        scanf("%d", &n);
        scanf("%14s", s);

        int unique = 1;
        for (int i = 0; i < n / 2; i++) {
            if (s[i] == '?' && s[n - 1 - i] == '?') {
                unique = 0;
                break;
            }
        }

        printf("%s\n", unique ? "YES" : "NO");
    }

    return 0;
}
