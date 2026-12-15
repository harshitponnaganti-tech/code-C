#include <stdio.h>
#include <string.h>

int main(void) {
    static char s[200005];
    if (!fgets(s, sizeof(s), stdin)) {
        return 0;
    }

    int freq[26] = {0};
    size_t len = strlen(s);

    for (size_t i = 0; i < len; i++) {
        unsigned char ch = (unsigned char)s[i];
        if (ch >= 'A' && ch <= 'Z') {
            ch = (unsigned char)(ch - 'A' + 'a');
        }
        if (ch >= 'a' && ch <= 'z') {
            freq[ch - 'a']++;
        }
    }

    int best_idx = 0;
    int max_freq = -1;
    for (int i = 0; i < 26; i++) {
        if (freq[i] > max_freq) {
            max_freq = freq[i];
            best_idx = i;
        }
    }

    printf("%c\n", (char)('a' + best_idx));
    return 0;
}
