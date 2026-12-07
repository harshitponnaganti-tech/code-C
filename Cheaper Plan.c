#include <stdio.h>

int main(void) {
    int f, c, g;
    if (scanf("%d %d %d", &f, &c, &g) != 3) {
        return 0;
    }

    int plan_a_cost = f;
    int plan_b_cost = c * g;

    if (plan_a_cost < plan_b_cost) {
        printf("A\n");
    } else if (plan_b_cost < plan_a_cost) {
        printf("B\n");
    } else {
        printf("EQUAL\n");
    }

    return 0;
}
