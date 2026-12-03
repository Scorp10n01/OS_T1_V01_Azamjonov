#include <stdio.h>
#include <stdlib.h>
#include <limits.h>
#include <errno.h>
#include <string.h>

int read_int(int *out) {
    char token[128], *end;
    if (scanf("%127s", token) != 1) return 0;
    if (strlen(token) == 127) return 0;
    errno = 0;
    long v = strtol(token, &end, 10);
    if (errno || *end || end == token || v < INT_MIN || v > INT_MAX)
        return 0;
    *out = (int)v;
    return 1;
}

void raqamlar(int n, int *yig, int *soni) {
    long long x = n;
    if (x < 0) x = -x;
    *yig = 0;
    *soni = 0;
    do {
        *yig += (int)(x % 10);
        (*soni)++;
        x /= 10;
    } while (x != 0);
}

int main(void) {
    int n, yig, soni;
    puts("Butun son kiriting:");
    if (!read_int(&n)) {
        puts("Xato: int oraligidagi butun son kerak.");
        return 1;
    }
    raqamlar(n, &yig, &soni);
    printf("Yigindi: %d\nRaqamlar soni: %d\n", yig, soni);
    printf("Yigindi manzili: %p\n", (void *)&yig);
    return 0;
}
