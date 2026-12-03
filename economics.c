#include <stdio.h>

int main(void) {
    int t;
    if (scanf("%d", &t) != 1) return 0;

    while (t--) {
        int n;
        scanf("%d", &n);

        int s[105], d[105];
        for (int i = 0; i < n; i++) {
            scanf("%d", &s[i]);
        }
        for (int i = 0; i < n; i++) {
            scanf("%d", &d[i]);
        }

        int count = 0;
        for (int i = 0; i < n; i++) {
            if (s[i] == d[i]) {
                count++;
            }
        }

        printf("%d\n", count);
    }

    return 0;
}
