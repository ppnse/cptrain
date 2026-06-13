#include <stdio.h>

int xsum(int n) {
    switch (n % 4) {
        case 0: return n;
        case 1: return 1;
        case 2: return n + 1;
        case 3: return 0;
    }
}

// time complexity:  O(1)
// space complexity: O(1)
int loop() {
    int m, x; scanf("%d %d", &m, &x);
    int s = xsum(m - 1);

    if (s == x) return m;
    if ((s ^ x) != m) return m + 1;
    return m + 2;
}

int main() {
    int m; scanf("%d", &m);
    for (; m; m--) printf("%d\n", loop());
}
