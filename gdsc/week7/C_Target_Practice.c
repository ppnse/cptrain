#include <stdio.h>

int points(int x, int y) {
    x = x > 4 ? 9 - x : x;
    y = y > 4 ? 9 - y : y;
    return (x < y ? x : y) + 1;
}

void loop() {
    int sum = 0;
    for (int i = 0; i < 10; i++) {
        for (int j = 0; j < 10; j++) {
            char c; scanf(" %c", &c);
            if (c == 'X') sum += points(i, j);
        }
    }
    printf("%d\n", sum);
}

int main() {
    int m; scanf("%d", &m);
    for (; m; m--) loop();
}