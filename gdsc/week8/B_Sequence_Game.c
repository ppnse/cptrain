#include <stdio.h>

void loop() {
    int n; scanf("%d", &n);
    int out[2 * n];
    int oi = 1;
    
    scanf("%d", out);
    for (n--; n; n--) {
        int x; scanf("%d", &x);
        if (out[oi - 1] > x) out[oi++] = x;
        out[oi++] = x;
    }

    printf("%d\n%d", oi, out[0]);
    for (int i = 1; i < oi; ++i) printf(" %d", out[i]);
    printf("\n");
}

int main() {
    int m; scanf("%d", &m);
    for (; m; m--) loop();
}