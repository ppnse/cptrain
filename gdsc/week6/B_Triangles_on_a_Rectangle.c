#include <stdio.h>

int minmax() {
    int n; scanf("%d", &n);
    int min, max;
    
    scanf("%d", &min);
    for (int i = 2; i < n; ++i) scanf("%d", &max);
    scanf("%d", &max);

    return max - min;
}

long long max(long long a, long long b) {
    return a > b ? a : b;
}

void loop() {
    int w, h; scanf("%d %d", &w, &h);

    long long a = max(minmax(), minmax()) * h;
    long long b = max(minmax(), minmax()) * w;

    printf("%lld\n", max(a, b));

    // printf("%d\n", max( // this doesn't work in c damn
    //     max(minmax(), minmax()) * h,
    //     max(minmax(), minmax()) * w
    // ));
}

int main() {
    int m; scanf("%lld", &m);
    for (; m; m--) loop();
}