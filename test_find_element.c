#include "test_find_element.h"
#include "find_element.h"
#include <assert.h>
#include <stddef.h>
#include <stdio.h>

void test_find_usual() {
    assert(rabin_karp_search("qwertyuiopasdfghjklzxcvbnm", "uiopa") == 6);
    assert(rabin_karp_search("qwertyuiopasdfghjklzxcvbnm", "qwerty") == 0);
}

void test_find_in_common() {
    assert(rabin_karp_search("aaaaaaaaaaa", "aaa") == 0);
    assert(rabin_karp_search("qweqweqweqweqweqwe", "weq") == 1);
}

void test_find_same_size() {
    assert(rabin_karp_search("qwerty", "qwerty") == 0);
}

void test_find_nothing() {
    assert(rabin_karp_search("qwerty", "") == 0);
    assert(rabin_karp_search("qwerty", NULL) == -1);
}

void test_find_nothing_in_nothing() {
    assert(rabin_karp_search("", "") == 0);
}
void test_find_in_nothing() {
    assert(rabin_karp_search("", "a") == -1);
    assert(rabin_karp_search(NULL, "qwerty") == -1);
}

void test_not_found() {
    assert(rabin_karp_search("qwertyuiop", "bn") == -1);
    assert(rabin_karp_search("qwer", "qwerty") == -1);
}

void run_all_tests() {
    test_find_usual();
    test_find_in_common();
    test_find_same_size();
    test_not_found();
    test_find_nothing();
    test_find_nothing_in_nothing();
    test_find_in_nothing();
}

int main() {
    run_all_tests();
}
