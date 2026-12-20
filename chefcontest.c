#include <stdio.h>

int main(void) {
    int T;
    if (scanf("%d", &T) != 1) {
        return 0;
    }

    while (T--) {
        int X, Y, P, Q;
        scanf("%d %d %d %d", &X, &Y, &P, &Q);

        int chef_penalty = X + 10 * P;
        int chefina_penalty = Y + 10 * Q;

        if (chef_penalty < chefina_penalty) {
            printf("Chef\n");
        } else if (chefina_penalty < chef_penalty) {
            printf("Chefina\n");
        } else {
            printf("Draw\n");
        }
    }

    return 0;
}
