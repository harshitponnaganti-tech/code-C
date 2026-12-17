#include <stdio.h>

int main(void) {
    int t;
    if (scanf("%d", &t) != 1) {
        return 0;
    }

    while (t--) {
        int n, x;
        scanf("%d %d", &n, &x);

        int a[n];
        for (int i = 0; i < n; i++) {
            scanf("%d", &a[i]);
        }

        // Sort scores in descending order (N <= 100, so simple sorting is fast)
        for (int i = 0; i < n - 1; i++) {
            for (int j = i + 1; j < n; j++) {
                if (a[j] > a[i]) {
                    int temp = a[i];
                    a[i] = a[j];
                    a[j] = temp;
                }
            }
        }

        int passing_mark;
        if (x < n) {
            // Top x scores (indices 0..x-1) pass; index x is the highest non-passing score
            passing_mark = a[x] - 1;
        } else {
            // All n students pass; index n-1 is the lowest score
            passing_mark = a[n - 1] - 1;
        }

        printf("%d\n", passing_mark);
    }

    return 0;
}
