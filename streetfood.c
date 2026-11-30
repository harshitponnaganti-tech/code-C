#include <stdio.h>
#include <stdlib.h>

static double max_d(double a, double b) {
    return a > b ? a : b;
}

static int cmp_double(const void *a, const void *b) {
    double da = *(const double *)a;
    double db = *(const double *)b;
    if (da < db) return -1;
    if (da > db) return 1;
    return 0;
}

static int can_place(const double *x, int n, double T, double D) {
    double cur = max_d(0.0, x[0] - D);
    for (int i = 1; i < n; i++) {
        double low = max_d(cur + T, x[i] - D);
        double high = x[i] + D;
        if (low > high) {
            return 0;
        }
        cur = low;
    }
    return 1;
}

int main(void) {
    int K;
    if (scanf("%d", &K) != 1) {
        return 0;
    }

    while (K--) {
        int N;
        double T;
        if (scanf("%d %lf", &N, &T) != 2) {
            return 0;
        }

        double *x = (double *)malloc((size_t)N * sizeof(double));
        if (!x) {
            return 1;
        }

        for (int i = 0; i < N; i++) {
            scanf("%lf", &x[i]);
        }

        /* Ensure non-decreasing order even if input has minor ordering quirks */
        qsort(x, (size_t)N, sizeof(double), cmp_double);

        double lo = 0.0;
        double hi = 1e6;

        /* 100 iterations of binary search gives ~1e-30 precision */
        for (int iter = 0; iter < 100; iter++) {
            double mid = lo + (hi - lo) * 0.5;
            if (can_place(x, N, T, mid)) {
                hi = mid;
            } else {
                lo = mid;
            }
        }

        printf("%.4f\n", hi);
        free(x);
    }

    return 0;
}
