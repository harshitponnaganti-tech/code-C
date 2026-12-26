#include <stdio.h>

int main(void) {
    int T;
    if (scanf("%d", &T) != 1) {
        return 0;
    }

    while (T--) {
        int L, V1, V2;
        scanf("%d %d %d", &L, &V1, &V2);

        int t1 = (L + V1 - 1) / V1;
        int t2 = (L + V2 - 1) / V2;

        if (t2 >= t1) {
            printf("-1\n");
        } else {
            printf("%d\n", t1 - t2 - 1);
        }
    }

    return 0;
}
