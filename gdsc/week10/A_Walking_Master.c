#include <stdio.h>

// time complexity:  O(1)
// space complexity: O(1)
int loop() {
    int a, b, c, d; scanf("%d %d %d %d", &a, &b, &c, &d);
    c -= a;
    d -= b;
    if (d < 0 || c > d) return -1;
    return d + d - c;
}

int main() {
    int m; scanf("%d", &m);
    for (; m; m--) printf("%d\n", loop());
}
