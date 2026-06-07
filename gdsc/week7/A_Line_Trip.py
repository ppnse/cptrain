from itertools import pairwise

for _ in range(int(input())):
    n, x = map(int, input().split())
    g = list(map(int, input().split()))
    print(max(
        g[0],
        *(b - a for a, b in pairwise(g)),
        2 * (x - g[-1])
    ))