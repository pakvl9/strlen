#include "../include/str_len.h"

int len(char str[]) {
    int res = 0;
    for (; str[res] != '\0'; ++res);
    return res;
}