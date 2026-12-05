#include <stdio.h>

int main() {
    int T;
    scanf("%d", &T);

    while (T--) {
        int N, K;
        scanf("%d %d", &N, &K);

        int side = N / K;
        int result = side * side;

        printf("%d\n", result);
    }

    return 0;
}
