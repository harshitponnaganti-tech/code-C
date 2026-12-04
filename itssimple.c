#include <stdio.h>

int main(void) {
    int t;
    if (scanf("%d", &t) != 1) {
        return 0;
    }

    while (t--) {
        int n, k, p;
        scanf("%d %d %d", &n, &k, &p);

        long long total_sum = 0;
        int max_chair = 0;

        for (int i = 0; i < n; i++) {
            int a;
            scanf("%d", &a);
            total_sum += a;
            if (a > max_chair) {
                max_chair = a;
            }
        }

        long long ved_height = (long long)k + max_chair;
        long long varun_height = (long long)p + (total_sum - max_chair);

        if (ved_height > varun_height) {
            printf("Ved\n");
        } else if (varun_height > ved_height) {
            printf("Varun\n");
        } else {
            printf("Equal\n");
        }
    }

    return 0;
}
