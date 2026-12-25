#include <stdio.h>

int main(void) {
    int t;
    if (scanf("%d", &t) != 1) {
        return 0;
    }

    while (t--) {
        int a_min, b_min, c_min, t_min;
        int a, b, c;

        scanf("%d %d %d %d %d %d %d",
              &a_min, &b_min, &c_min, &t_min, &a, &b, &c);

        if (a >= a_min && b >= b_min && c >= c_min && (a + b + c) >= t_min) {
            printf("YES\n");
        } else {
            printf("NO\n");
        }
    }

    return 0;
}
