#include <stdio.h>

int main(void) {
    int t;
    if (scanf("%d", &t) != 1) {
        return 0;
    }

    while (t--) {
        double salary, hra, da, gross;
        scanf("%lf", &salary);

        if (salary < 1500.0) {
            hra = 0.10 * salary;
            da = 0.90 * salary;
        } else {
            hra = 500.0;
            da = 0.98 * salary;
        }

        gross = salary + hra + da;
        printf("%.2f\n", gross);
    }

    return 0;
}
