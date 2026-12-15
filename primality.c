#include <stdio.h>

int is_prime(int n) {
    if (n <= 1) {
        return 0; // 1 and numbers less than 1 are not prime
    }
    if (n == 2) {
        return 1; // 2 is the only even prime number
    }
    if (n % 2 == 0) {
        return 0; // other even numbers are not prime
    }
    for (int i = 3; (long long)i * i <= n; i += 2) {
        if (n % i == 0) {
            return 0;
        }
    }
    return 1;
}

int main(void) {
    int t;
    if (scanf("%d", &t) != 1) {
        return 0;
    }

    while (t--) {
        int n;
        scanf("%d", &n);
        if (is_prime(n)) {
            printf("yes\n");
        } else {
            printf("no\n");
        }
    }

    return 0;
}
