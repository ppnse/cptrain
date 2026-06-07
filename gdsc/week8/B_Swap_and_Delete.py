for _ in range(int(input())):
    s = input()
    zeros = s.count("0")
    ones = len(s) - zeros

    if zeros == ones:
        print(0)
        continue
    
    for i, c in enumerate(s):
        if c == "0": ones -= 1
        else: zeros -= 1
        if zeros < 0 or ones < 0:
            print(len(s) - i)
            break
    else:
        print(0)

