#include <stdio.h>

int main(void) {
    int t;
    if (scanf("%d", &t) != 1) {
        return 0;
    }

    while (t--) {
        int sunny = 0;
        for (int i = 0; i < 7; i++) {
            int day;
            scanf("%d", &day);
            if (day == 1) {
                sunny++;
            }
        }

        int rainy = 7 - sunny;
        if (sunny > rainy) {
            printf("YES\n");
        } else {
            printf("NO\n");
        }
    }

    return 0;
}
