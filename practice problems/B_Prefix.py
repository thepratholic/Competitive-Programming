import sys
from collections import defaultdict, deque, Counter
from heapq import heappush, heappop
from bisect import bisect_left, bisect_right
from math import gcd, ceil, floor, sqrt, inf

input = sys.stdin.readline

def solve():
    n = int(input())
    arr = list(map(int, input().split()))

    mn = mx = ans = arr[0]

    for a in arr[1:]:
        ans = max(ans, a, a - mn, a + mx)

        mx = max(a, mx + a, 2 * mx + a)
        mn = min(a, mn + a, 2 * mn + a)

    print(ans)

# TC :
# SC :

def main():
    multi = True
    t = int(input()) if multi else 1
    for _ in range(t):
        solve()

main()