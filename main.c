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

void hisobla(int n) {
    long long x = n;
    if (x < 0) x = -x;
    int yig = 0, soni = 0;
    long long teskari = 0;
    do {
        int r = (int)(x % 10);
        yig += r;
        soni++;
        teskari = teskari * 10 + r;
        x /= 10;
    } while (x != 0);
    if (n < 0) teskari = -teskari;
    printf("Yigindi: %d\nRaqamlar soni: %d\nTeskari: %lld\n",
           yig, soni, teskari);
}

int main(void) {
    int n;
    puts("Butun son kiriting:");
    if (!read_int(&n)) {
        puts("Xato: int oraligidagi butun son kerak.");
        return 1;
    }
    hisobla(n);
    return 0;
}
