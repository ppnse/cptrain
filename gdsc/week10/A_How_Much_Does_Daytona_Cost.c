#include <stdio.h>


// time complexity:  O(n)
// space complexity: O(1)
void loop() {
    int n, k; scanf("%d %d", &n, &k);
    int found = 0;
    for (int i = 0; i < n; i++) {
        int x; scanf("%d", &x);
        if (!found && x == k) {
            found = 1;
        }
    }
    printf(found ? "YES\n" : "NO\n");
}

int main() {
    int m; scanf("%d", &m);
    for (; m; m--) loop();
}
