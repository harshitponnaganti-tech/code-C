#include <stdio.h>

int main() {
    char p1, p2;
    
    // Read the two space-separated eye color characters
    if (scanf(" %c %c", &p1, &p2) == 2) {
        // Brown ('R') is the most common
        if (p1 == 'R' || p2 == 'R') {
            printf("R\n");
        }
        // Blue ('B') is the second most common
        else if (p1 == 'B' || p2 == 'B') {
            printf("B\n");
        }
        // Otherwise, both must be Green ('G')
        else {
            printf("G\n");
        }
    }
    
    return 0;
}
