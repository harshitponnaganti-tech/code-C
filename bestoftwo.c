#include <stdio.h>

static int min3(int a, int b, int c) {
    int m = a;
    if (b < m) m = b;
    if (c < m) m = c;
    return m;
}

int main(void) {
    int t;
    if (scanf("%d", &t) != 1) {
        return 0;
    }

    while (t--) {
        int a1, a2, a3, b1, b2, b3;
        if (scanf("%d %d %d %d %d %d", &a1, &a2, &a3, &b1, &b2, &b3) != 6) {
            break;
        }

        int alice_score = (a1 + a2 + a3) - min3(a1, a2, a3);
        int bob_score   = (b1 + b2 + b3) - min3(b1, b2, b3);

        if (alice_score > bob_score) {
            printf("Alice\n");
        } else if (bob_score > alice_score) {
            printf("Bob\n");
        } else {
            printf("Tie\n");
        }
    }

    return 0;
}
