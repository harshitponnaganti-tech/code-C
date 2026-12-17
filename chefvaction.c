#include <stdio.h>

int main(void) {
    int t;
    if (scanf("%d", &t) != 1) {
        return 0;
    }

    while (t--) {
        long long x, y, z;
        scanf("%lld %lld %lld", &x, &y, &z);

        long long plane_bus_time = x + y;

        if (plane_bus_time < z) {
            printf("PLANEBUS\n");
        } else if (plane_bus_time > z) {
            printf("TRAIN\n");
        } else {
            printf("EQUAL\n");
        }
    }

    return 0;
}
