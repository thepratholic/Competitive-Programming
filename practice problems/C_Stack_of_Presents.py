import sys
from collections import defaultdict, deque, Counter
from heapq import heappush, heappop
from bisect import bisect_left, bisect_right
from math import gcd, ceil, floor, sqrt, inf

input = sys.stdin.readline

def solve():
    n, m = map(int, input().split())
    a = list(map(int, input().split()))
    b = list(map(int, input().split()))
    pos = [0] * (n + 1)
    for i, x in enumerate(a):
        pos[x] = i
    ans = 0
    max_pos = -1
    for i, x in enumerate(b):
        p = pos[x]
        if p > max_pos:
            ans += 2 * (p - i) + 1
            max_pos = p
        else:
            ans += 1
    print(ans)

# TC : O(n + m)
# SC : O(n)

def main():
    multi = True
    t = int(input()) if multi else 1
    for _ in range(t):
        solve()

main()