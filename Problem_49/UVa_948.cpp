#include <stdio.h>

int main() {
    long long fib[45];
    fib[0] = 1;
    fib[1] = 2;
    int len = 2;

    while (fib[len - 1] + fib[len - 2] <= 100000000LL) {
        fib[len] = fib[len - 1] + fib[len - 2];
        len++;
    }

    int t;
    if (scanf("%d", &t) != 1) return 0;

    while (t--) {
        long long n;
        scanf("%lld", &n);
        printf("%lld = ", n);

        long long cur = n;
        int started = 0;

        for (int i = len - 1; i >= 0; i--) {
            if (cur >= fib[i]) {
                putchar('1');
                cur -= fib[i];
                started = 1;
            } else if (started) {
                putchar('0');
            }
        }
        printf(" (fib)\n");
    }

    return 0;
}
