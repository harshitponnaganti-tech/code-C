#include <stdio.h>

int main(void) {
    int t;
    if (scanf("%d", &t) != 1) {
        return 0;
    }

    while (t--) {
        int n;
        scanf("%d", &n);

        int a[105];
        int seen[105] = {0};
        int comebacks = 0;

        for (int i = 0; i < n; i++) {
            scanf("%d", &a[i]);

            if (i > 0 && a[i] != a[i - 1] && seen[a[i]]) {
                comebacks++;
            }

            seen[a[i]] = 1;
        }

        printf("%d\n", comebacks);
    }

    return 0;
}
