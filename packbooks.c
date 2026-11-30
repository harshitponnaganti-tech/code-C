#include <stdio.h>

int main(void) {
    int t;
    if (scanf("%d", &t) != 1) {
        return 0;
    }

    while (t--) {
        int x, y, z;
        scanf("%d %d %d", &x, &y, &z);

        int boxes_per_shelf = (y + z - 1) / z;
        int total_boxes = x * boxes_per_shelf;

        printf("%d\n", total_boxes);
    }

    return 0;
}
