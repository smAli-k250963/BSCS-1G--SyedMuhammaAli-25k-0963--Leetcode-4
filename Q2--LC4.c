#include <stdio.h>

int tribonacci(int n) {
    if (n == 0) return 0;
    if (n == 1 || n == 2) return 1;

    int t0 = 0, t1 = 1, t2 = 1, t_next;

    for (int i = 3; i <= n; i++) {
        t_next = t0 + t1 + t2;
        t0 = t1;
        t1 = t2;
        t2 = t_next;
    }

    return t2;
}

int main() {
    int n = 10;
    printf("T%d = %d\n", n, tribonacci(n));
    return 0;
}
