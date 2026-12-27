#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int T;
    if (scanf("%d", &T) != 1) {
        return 0;
    }

    while (T--) {
        int A, B, C, M;
        scanf("%d %d %d %d", &A, &B, &C, &M);

        int diff_ab = abs(A - B);
        int diff_bc = abs(B - C);
        int diff_ac = abs(A - C);

        int min_diff = diff_ab;
        if (diff_bc < min_diff) min_diff = diff_bc;
        if (diff_ac < min_diff) min_diff = diff_ac;

        if (min_diff <= M) {
            printf("YES\n");
        } else {
            printf("NO\n");
        }
    }

    return 0;
}
