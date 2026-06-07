for _ in range(int(input())):
    n, k, b, s = map(int, input().split())
    req = b * k
    rem = s - req
    if rem < 0:
        print(-1)
        continue

    exc = (rem + n - 1) // n
    if exc < k:
        print(req + exc, end="")
        for i in range(n - 1):
            rem -= exc
            print(" ", max(0, min(rem, exc)), end="", sep="")
        print()
    else:
        print(-1)
