#include <stdio.h>

int main(void) {
    int t;
    if (scanf("%d", &t) != 1) {
        return 0;
    }

    while (t--) {
        int n;
        char s[1005];
        scanf("%d", &n);
        scanf("%1004s", s);

        for (int i = 0; i < n; i += 2) {
            if (s[i] == '0' && s[i + 1] == '0') {
                putchar('A');
            } else if (s[i] == '0' && s[i + 1] == '1') {
                putchar('T');
            } else if (s[i] == '1' && s[i + 1] == '0') {
                putchar('C');
            } else if (s[i] == '1' && s[i + 1] == '1') {
                putchar('G');
            }
        }
        putchar('\n');
    }

    return 0;
}
