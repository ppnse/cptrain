#include <stdio.h>

void loop() {
    int n; scanf("%d", &n);
    char str[n]; scanf("%s", str);
    
    int len, mlen; len = mlen = 1;

    for (int i = 1; i < n; i++) {
        if (str[i] != str[i - 1]) {
            mlen = len > mlen ? len : mlen;
            len = 1;
        } else {
            len++;
        }
    }
    mlen = len > mlen ? len : mlen;
    
    printf("%d\n", mlen + 1);
}

int main() {
    int m; scanf("%d", &m);
    for (; m; m--) loop();
}