#include "find_element.h"
#include <string.h>

#define NOT_FOUND -1
#define EQUAL 0

#define BASE 256
#define SIMPLE 1000000007

size_t rabin_karp_search(const char* text, const char* pattern) {
    if (!text || !pattern) {
        return NOT_FOUND;
    }
    size_t n = strlen(text);
    size_t m = strlen(pattern);

    if (m == 0) {
        return 0;
    }
    if (m > n) {
        return NOT_FOUND;
    }

    size_t ptrn_hash = 0;
    size_t win_hash = 0;
    size_t h = 1;

    for (size_t i = 0; i < m - 1; i++) {
        h = (h * BASE) % SIMPLE;
    }

    for (size_t i = 0; i < m; i++) {
        ptrn_hash = (BASE * ptrn_hash + (unsigned char)pattern[i]) % SIMPLE;
        win_hash = (BASE * win_hash + (unsigned char)text[i]) % SIMPLE;
    }

    for (size_t i = 0; i <= n - m; i++) {
        if (ptrn_hash == win_hash) {
            if (strncmp(text + i, pattern, m) == EQUAL) {
                return (size_t)i;
            }
        }

        if (i < n - m) {
            size_t n = ((unsigned char)text[i] * h) % SIMPLE;
            win_hash = (win_hash + SIMPLE - n) % SIMPLE;
            win_hash = (win_hash * BASE + (unsigned char)text[i + m]) % SIMPLE;
        }
    }
    return NOT_FOUND;
}