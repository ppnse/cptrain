#include <stdio.h>

void loop() {
    int n; scanf("%d", &n);
    
    int a; scanf("%d", &a);
    int b; scanf("%d", &b);
    for (int i = 2; i < n; ++i) {
        int c; scanf("%d", &c);
        // printf("Scanning %d %d %d\n", a, b, c);
        if (a < b && b > c) {
            printf("YES\n%d %d %d\n", i - 1, i, i + 1);
            scanf("%*[^\n]%*c");
            return;
        }
        a = b;
        b = c;
    }
    printf("NO\n");
}

int main() {
    int m; scanf("%d", &m);
    for (; m; m--) loop();
}