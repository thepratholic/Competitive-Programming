import sys
from collections import defaultdict, deque, Counter
from heapq import heappush, heappop
from bisect import bisect_left, bisect_right
from math import gcd, ceil, floor, sqrt, inf

input = sys.stdin.readline

def solve():
    n = int(input())
    xs = [0] * n
    ys = [0] * n
    for i in range(n):
        xs[i], ys[i] = map(int, input().split())

    pts = set(zip(xs, ys))

    ans = 0
    for i in range(n):
        xi, yi = xs[i], ys[i]
        for j in range(i + 1, n):
            sx = xi + xs[j]
            sy = yi + ys[j]
            if (sx | sy) & 1:
                continue
            if (sx >> 1, sy >> 1) in pts:
                ans += 1

    print(ans)

# TC : O(n^2)
# SC : O(n)

def main():
    multi = False
    t = int(input()) if multi else 1
    for _ in range(t):
        solve()

main()