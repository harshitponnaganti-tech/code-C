#include <stdio.h>

int main(void) {
    int t;
    if (scanf("%d", &t) != 1) {
        return 0;
    }

    while (t--) {
        int n, m;
        scanf("%d %d", &n, &m);

        int a[100], b[100];
        for (int i = 0; i < n; i++) {
            scanf("%d", &a[i]);
        }
        for (int j = 0; j < m; j++) {
            scanf("%d", &b[j]);
        }

        int count = 0;
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (a[i] > b[j]) {
                    count++;
                }
            }
        }

        printf("%d\n", count);
    }

    return 0;
}
