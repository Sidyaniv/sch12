#include <stdio.h>

int abs_val(int n);
int custom_div(int num, int div);
int is_div(int num, int div);
int get_max_prime(int n);


int main(void) {
    int a;
    char c;
    
    if (scanf("%d%c", &a, &c) != 2 || (c != '\n' && c != ' ')) {
        printf("n/a");
        return 0;
    }

    int res = get_max_prime(a);

    if (res == -1) {
        printf("n/a");
    } else {
        printf("%d", res);
    }

    return 0;
}

int abs_val(int n) {
    return (n < 0) ? -n : n;
}

int custom_div(int num, int div) {
    int q = 0;
    while (num >= div) {
        num -= div;
        q++;
    }
    return q;
}

int is_div(int num, int div) {
    while (num >= div) {
        num -= div;
    }
    return (num == 0);
}

int get_max_prime(int n) {
    n = abs_val(n);
    
    if (n <= 1) {
        return -1; 
    }

    int max_f = -1;
    int d = 2;

    while (d * d <= n) {
        if (is_div(n, d)) {
            max_f = d;
            while (is_div(n, d)) {
                n = custom_div(n, d);
            }
        }
        d++;
    }

    if (n > 1) {
        max_f = n;
    }

    return max_f;
}