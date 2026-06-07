from math import gcd
from itertools import combinations

for _ in range(int(input())):
    input()
    a = list(map(int, input().split()))
    if any(map(lambda x: gcd(*x) <= 2, combinations(a, 2))):
        print("yes")
        continue
    print("no")