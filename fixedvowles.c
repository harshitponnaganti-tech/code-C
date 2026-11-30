#include <stdio.h>
#include <string.h>

static int is_vowel(char ch) {
    return ch == 'A' || ch == 'E' || ch == 'I' || ch == 'O' || ch == 'U';
}

int main(void) {
    char s[32];
    if (scanf("%31s", s) != 1) {
        return 0;
    }

    int consonants = 0;
    for (size_t i = 0; s[i] != '\0'; i++) {
        if (!is_vowel(s[i])) {
            consonants++;
        }
    }

    long long ans = 1;
    for (int i = 2; i <= consonants; i++) {
        ans *= i;
    }

    printf("%lld\n", ans);
    return 0;
}
