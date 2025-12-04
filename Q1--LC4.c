#include <stdio.h>

int climbStairs(int n) {
    if (n <= 2) return n;

    int a = 1;  
    int b = 2;  
    int c;

    for (int i = 3; i <= n; i++) {
        c = a + b;
        a = b;
        b = c;
    }

    return b;
}

int main() {
    int n = 5;
    printf("Ways: %d\n", climbStairs(n)); 
    return 0;
}
