#include <stdio.h>

void loop() {
    int x; scanf("%d", &x);
    printf(x % 3 ? "First\n" : "Second\n");
}

int main() {
    int m; scanf("%d", &m);
    for (; m; m--) loop();
}