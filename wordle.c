#include <stdio.h>

int main() {
    int t;
    scanf("%d", &t);

    while (t--) {
        char s[6], g[6];
        scanf("%5s", s);
        scanf("%5s", g);

        for (int i = 0; i < 5; i++) {
            if (s[i] == g[i]) {
                printf("G");
            } else {
                printf("B");
            }
        }
        printf("\n");
    }

    return 0;
}
