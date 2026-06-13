#include <stdio.h>


// time complexity:  O(1)
// space complexity: O(1)
void loop() {
    long long a, b; scanf("%lld %lld", &a, &b);
    if (a == b) {
        printf("0 0\n");
        return;
    }
    long long m = a > b ? a - b : b - a;
    long long d = a % m;
    if (d > m - d) d = m - d;
    printf("%lld %lld\n", m, d);
}

int main() {
    int m; scanf("%d", &m);
    for (; m; m--) loop();
}
