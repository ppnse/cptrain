#include <stdio.h>

void loop() {
    long long n; scanf("%lld", &n);
    long long x = 1;
    while (n % x == 0) x++;
    printf("%lld\n", x - 1);
}

int main() {
    int m; scanf("%d", &m);
    for (; m; m--) loop();
}