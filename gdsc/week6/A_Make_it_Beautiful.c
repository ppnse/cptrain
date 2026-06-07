#include <stdio.h>
#include <stdlib.h>

int cmp(int* a, int* b) {
    return *b - *a;
}

void loop() {
    int n; scanf("%d", &n);
    int nums[n];
    int same = 1;
    for (int i = 0; i < n; i++) {
        scanf("%d", nums + i);
        if (nums[i] != nums[0]) same = 0;
    }
    if (same) {
        printf("no\n");
        return;
    }

    printf("yes\n");
    qsort(nums, n, sizeof(int), cmp);
    if (nums[0] == nums[1]) {
        int tmp = nums[1];
        nums[1] = nums[n - 1];
        nums[n - 1] = tmp;
    }
    printf("%d", nums[0]);
    for (int i = 1; i < n; ++i) {
        printf(" %d", nums[i]);
    }
    printf("\n");
}

int main() {
    int m; scanf("%d", &m);
    for (; m; m--) loop();
}