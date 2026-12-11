#include <math.h>
#include <stdio.h>

int main(void) {
    int t;
    if (scanf("%d", &t) != 1) {
        return 0;
    }

    while (t--) {
        double b, ls;
        scanf("%lf %lf", &b, &ls);

        double min_rs = sqrt(ls * ls - b * b);
        double max_rs = sqrt(ls * ls + b * b);

        printf("%.6f %.6f\n", min_rs, max_rs);
    }

    return 0;
}
