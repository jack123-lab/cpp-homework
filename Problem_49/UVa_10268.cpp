#include <stdio.h>

long long my_pow(long long base, int exp) {
    long long res = 1;
    for (int k = 0; k < exp; k++) {
        res = res * base;
    }
    return res;
}

int main(void) {
    long long x;
    static long long a[1000005];

    while (scanf("%lld", &x) == 1) {
        int i = 0;
        while (scanf("%lld", &a[i]) == 1) {
            i++;
            int ch = getchar();
            while (ch == ' ' || ch == '\t' || ch == '\r') {
                ch = getchar();
            }
            if (ch == '\n' || ch == EOF) {
                break;
            }
            ungetc(ch, stdin);
        }

        long long sum = 0;
        int deg = i - 1;
        for (int j = 0; j < i - 1; j++) {
            sum += a[j] * deg * my_pow(x, deg - 1);
            deg--;
        }

        printf("%lld\n", sum);
    }

    return 0;
}
