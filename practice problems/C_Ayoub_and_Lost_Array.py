import sys
from collections import defaultdict, deque, Counter
from heapq import heappush, heappop
from bisect import bisect_left, bisect_right
from math import gcd, ceil, floor, sqrt, inf

input = sys.stdin.readline

def solve():
    MOD = 10**9 + 7
    n, l, r = map(int, sys.stdin.readline().split())

    c0, c1, c2 = [(r - k) // 3 - (l - 1 - k) // 3 for k in range(3)]

    a, b, c = 1, 0, 0
    for _ in range(n):
        a, b, c = (
            (a * c0 + b * c2 + c * c1) % MOD,
            (a * c1 + b * c0 + c * c2) % MOD,
            (a * c2 + b * c1 + c * c0) % MOD,
        )

    print(a)

# TC :
# SC :

def main():
    multi = False
    t = int(input()) if multi else 1
    for _ in range(t):
        solve()

main()