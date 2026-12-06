#include <stdio.h>

int main(void) {
    int t;
    if (scanf("%d", &t) != 1) {
        return 0;
    }

    while (t--) {
        char s[6], r[6], m[6];
        scanf("%5s", s);
        scanf("%5s", r);

        for (int i = 0; i < 5; i++) {
            m[i] = (s[i] == r[i]) ? 'G' : 'B';
        }
        m[5] = '\0';

        printf("%s\n", m);
    }

    return 0;
}
