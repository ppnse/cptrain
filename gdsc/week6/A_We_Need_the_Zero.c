#include <stdio.h>

void loop() {
    int d; scanf("%d", &d);
    int s = 0;
    for (int i = 0; i < d; i++) {
        int x; scanf("%d", &x);
        s ^= x;
    }
    if (d % 2) {
        printf("%d\n", s);
        return;
    }
    printf("%d\n", s ? -1 : 0);
}

int main() {
    int m; scanf("%d", &m);
    for (; m; m--) loop();
}