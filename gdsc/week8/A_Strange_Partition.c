#include <stdio.h>

void loop() {
    long long n, x; scanf("%lld %lld", &n, &x);
    long long sum, msum; sum = msum = 0;
    for (; n; n--) {
        long long p; scanf("%lld", &p);
        sum += p;
        msum += (p + x - 1) / x;
    }
    printf("%lld %lld\n", (sum + x - 1) / x, msum);   
}

int main() {
    int m; scanf("%d", &m);
    for (; m; m--) loop();
}