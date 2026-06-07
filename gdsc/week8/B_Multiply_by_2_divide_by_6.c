#include <stdio.h>

int reduce(int* num, int factor) {
    int c = 0;
    while (*num % factor == 0) {
        *num /= factor;
        c++;
    }
    return c;
}

void loop() {
    int x; scanf("%d", &x);
    int div = reduce(&x, 3);
    int two = reduce(&x, 2);
    printf("%d\n", (x > 1 || div < two) ? -1 : div + div - two);
}

int main() {
    int m; scanf("%d", &m);
    for (; m; m--) loop();
}