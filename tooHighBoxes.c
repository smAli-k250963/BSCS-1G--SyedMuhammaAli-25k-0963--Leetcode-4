#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);

    int length, width, height;
    int tunnel_height = 41;

    for (int i = 0; i < n; i++) {
        scanf("%d %d %d", &length, &width, &height);

        if (height < tunnel_height) {
            int volume = length * width * height;
            printf("%d\n", volume);
        }
    }

    return 0;
}