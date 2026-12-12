# Solve 2026-12-09

import sys

input = lambda: sys.stdin.readline().rstrip()

def sumOfPower(r, n):
    if n >= 60:
        return 10 ** 18 + 100
    return (r ** (n + 1) - 1) // (r - 1)

def solution():
    n, k = map(int, input().split())
    ans = ""
    sp = sumOfPower(2, n - 1)

    if k > 3 * sp:
        print("NIE")
        return

    if k <= sp:
        ans = "a"
        k -= 1
    elif k <= 2 * sp:
        ans = "b"
        k -= 1 + sp
    else:
        ans = "c"
        k -= 1 + 2 * sp

    dep = 0

    while k > 0:
        dep += 1
        sp = sumOfPower(2, n - dep - 1)
        curChar = "bc" if ans[-1] == "a" else "ac" if ans[-1] == "b" else "ab"

        if k <= sp:
            ans += curChar[0]
            k -= 1
        else:
            ans += curChar[1]
            k -= 1 + sp

    print(ans)

solution()
