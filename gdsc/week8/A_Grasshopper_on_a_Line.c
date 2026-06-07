#include <stdio.h>

void loop() {
    int x, k; scanf("%d %d", &x, &k);
    if (x % k) {
        printf("1\n%d\n", x);
        return;
    }
    printf("2\n%d 1\n", x - 1);
}

int main() {
    int m; scanf("%d", &m);
    for (; m; m--) loop();
}