#include <stdio.h>

int main() {
    int n; scanf("%d", &n);
    char str[n]; scanf("%s", str);
    for (int i = 1; i < n; ++i) {
        if (str[i - 1] > str[i]) {
            printf("YES\n%d %d\n", i, i + 1);
            return 0;
        }
    }
    printf("NO\n");
}
