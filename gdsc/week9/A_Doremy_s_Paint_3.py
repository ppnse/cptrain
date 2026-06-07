from collections import Counter

for _ in range(int(input())):
    input()
    nums = Counter(map(int, input().split()))

    if len(nums) == 2:
        a, b, *_ = nums.values()
        print("yes" if abs(a - b) <= 1 else "no")
    else:
        print("yes" if len(nums) == 1 else "no")
