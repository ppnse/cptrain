#include <stdio.h>

int fine(int x, int d) {
    return x > 0 && (x % d == 0);
}

void loop() {
    int a, b, c; scanf("%d %d %d", &a, &b, &c);
    // a + c = 2b
    printf(fine(2 * b - c, a) || fine(2 * b - a, c) || fine(a + c, 2 * b) ? "YES\n" : "NO\n");
}

int main() {
    int m; scanf("%d", &m);
    for (; m; m--) loop();
}