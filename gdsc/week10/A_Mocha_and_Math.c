#include <stdio.h>

// time complexity:  O(n)
// space complexity: O(1)
void loop() {
    int n; scanf("%d", &n);
    int s; scanf("%d", &s);
    for (int i = 1; i < n; i++) {
        int x; scanf("%d", &x);
        s &= x;
    }
    printf("%d\n", s);
}

int main() {
    int m; scanf("%d", &m);
    for (; m; m--) loop();
}
