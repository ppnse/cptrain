#include <stdio.h>

void repeat(int x, int n) {
    for (; n; n--) {
        printf("%d ", x);
    }
}

// 3 2 2

void loop() {
    int n, k, x; scanf("%d %d %d", &n, &k, &x);
    if (k == 1 || (n == 1 && x == 1) || (k == 2 && n % 2 && x == 1)) {
        printf("NO\n");
        return;
    }
    if (x != 1) {
        printf("YES\n%d\n", n);
        repeat(1, n - 1);
        printf("1\n");
    } else {
        printf("YES\n%d\n", n / 2);
        repeat(2, n / 2 - 1);
        printf("%d\n", n % 2 ? 3 : 2);
    }
}

int main() {
    int m; scanf("%d", &m);
    for (; m; m--) loop();
}