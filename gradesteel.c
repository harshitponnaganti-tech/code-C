#include <stdio.h>

int main(void) {
    int t;
    if (scanf("%d", &t) != 1) {
        return 0;
    }

    while (t--) {
        double hardness, carbon, tensile;
        scanf("%lf %lf %lf", &hardness, &carbon, &tensile);

        int c1 = hardness > 50.0;
        int c2 = carbon < 0.7;
        int c3 = tensile > 5600.0;

        int grade;
        if (c1 && c2 && c3) {
            grade = 10;
        } else if (c1 && c2) {
            grade = 9;
        } else if (c2 && c3) {
            grade = 8;
        } else if (c1 && c3) {
            grade = 7;
        } else if (c1 || c2 || c3) {
            grade = 6;
        } else {
            grade = 5;
        }

        printf("%d\n", grade);
    }

    return 0;
}
