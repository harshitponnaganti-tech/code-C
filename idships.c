#include <stdio.h>

int main(void) {
    int t;
    if (scanf("%d", &t) != 1) return 0;

    while (t--) {
        char id;
        // Leading space skips leftover newlines or whitespace from previous input
        if (scanf(" %c", &id) != 1) break;

        switch (id) {
            case 'B':
            case 'b':
                printf("BattleShip\n");
                break;
            case 'C':
            case 'c':
                printf("Cruiser\n");
                break;
            case 'D':
            case 'd':
                printf("Destroyer\n");
                break;
            case 'F':
            case 'f':
                printf("Frigate\n");
                break;
            default:
                break;
        }
    }

    return 0;
}
