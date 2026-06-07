#include <stdio.h>

void loop() {
    int n; scanf("%d", &n);
    int a; scanf("%d", &a);
    int c = 0;
    for (int i = 1; i < n; i++) {
        int x; scanf("%d", &x);
        if (a % 2 == x % 2) {
            c++;
        }
        a = x;
    }
    printf("%d\n", c);
}

int main() {
    int m; scanf("%d", &m);
    for (; m; m--) loop();
}