#include <stdio.h>

void loop() {
    long long n; scanf("%lld", &n);
    if (n < 4 || n % 2) {
        printf("-1\n");
        return;
    }
    printf("%lld %lld\n", (n + 5) / 6, n / 4);
}

int main() {
    int m; scanf("%d", &m);
    for (; m; m--) loop();
}