#include <stdio.h>

int main(void) {
    int t;
    if (scanf("%d", &t) != 1) {
        return 0;
    }

    while (t--) {
        int n;
        scanf("%d", &n);

        int mismatch_odd_first = 0;   // Pattern: Odd (1), Even (0), Odd (1), ...
        int mismatch_even_first = 0;  // Pattern: Even (0), Odd (1), Even (0), ...

        for (int i = 0; i < n; i++) {
            int val;
            scanf("%d", &val);
            int parity = val % 2;

            int expected_odd_first = (i % 2 == 0) ? 1 : 0;
            int expected_even_first = (i % 2 == 0) ? 0 : 1;

            if (parity != expected_odd_first) {
                mismatch_odd_first++;
            }
            if (parity != expected_even_first) {
                mismatch_even_first++;
            }
        }

        int ans = mismatch_odd_first < mismatch_even_first
                      ? mismatch_odd_first
                      : mismatch_even_first;
        printf("%d\n", ans);
    }

    return 0;
}
