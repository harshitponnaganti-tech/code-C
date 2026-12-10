#include <stdio.h>

int main() {
    int G, R, T;
    scanf("%d %d %d", &G, &R, &T);

    int cycle = G + R;
    int time = T % cycle;

    if (time < G) {
        printf("GREEN");
    } else {
        printf("RED");
    }

    return 0;
}
