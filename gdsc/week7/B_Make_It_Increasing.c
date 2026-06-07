#include <stdio.h>

void loop() {
    int n; scanf("%d", &n);
    int nums[n]; for (int i = 0; i < n; ++i) scanf("%d", nums + i);

    int x = 0;
    for (n -= 2; n >= 0; n--) {
        while (nums[n] >= nums[n + 1]) {
            if (!nums[n]) {
                printf("-1\n");
                return;
            }
            nums[n] /= 2;
            x++;
        }
    }
    printf("%d\n", x);
}

int main() {
    int m; scanf("%d", &m);
    for (; m; m--) loop();
}