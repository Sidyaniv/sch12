#include <stdio.h>

int fib(int n);

int main(void) {
    int n;
    char c;

    if (scanf("%d%c", &n, &c) != 2 || (c != '\n' && c != ' ')) {
        printf("n/a");
        return 0;
    }

    if (n < 0) {
        printf("n/a");
        return 0;
    }

    int res = fib(n);
    printf("%d", res);

    return 0;
}

int fib(int n) {
    if (n == 0) {
        return 0;
    }
    if (n == 1) {
        return 1;
    }
    return fib(n - 1) + fib(n - 2);
}
