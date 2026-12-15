#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main(void) {
    int n;
    if (scanf("%d", &n) != 1) {
        return 0;
    }

    long long a[1005];
    long long min_seat = 0, max_seat = 0;

    for (int i = 0; i < n; i++) {
        scanf("%lld", &a[i]);
        if (i == 0) {
            min_seat = max_seat = a[i];
        } else {
            if (a[i] < min_seat) min_seat = a[i];
            if (a[i] > max_seat) max_seat = a[i];
        }
    }

    double center = (min_seat + max_seat) / 2.0;
    long long best_seat = a[0];
    double best_dist = fabs((double)a[0] - center);

    for (int i = 1; i < n; i++) {
        double dist = fabs((double)a[i] - center);
        if (dist < best_dist || (fabs(dist - best_dist) < 1e-12 && a[i] < best_seat)) {
            best_dist = dist;
            best_seat = a[i];
        }
    }

    printf("%lld\n", best_seat);
    return 0;
}
