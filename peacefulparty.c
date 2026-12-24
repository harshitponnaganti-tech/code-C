#include <stdio.h>

int main(void) {
    int t;
    if (scanf("%d", &t) != 1) {
        return 0;
    }

    while (t--) {
        int pa, pb, pc;
        scanf("%d %d %d", &pa, &pb, &pc);

        int ac = pa + pc;
        int ans = ac > pb ? ac : pb;
        printf("%d\n", ans);
    }

    return 0;
}
