#include <stdio.h>

void loop() {
    int n, a, b; scanf("%d %d %d", &n, &a, &b);
    printf((n == a && a == b) || (n - a - b > 1) ? "Yes\n" : "No\n");
}

int main() {
    int m; scanf("%d", &m);
    for (; m; m--) loop();
}