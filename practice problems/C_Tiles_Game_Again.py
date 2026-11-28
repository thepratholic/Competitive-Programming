import sys
from collections import defaultdict, deque, Counter
from heapq import heappush, heappop
from bisect import bisect_left, bisect_right
from math import gcd, ceil, floor, sqrt, inf

input = sys.stdin.readline

def solve():
    n = int(input())
    a = list(map(int, input().split()))

    cur = 0
    mx = float('-inf')

    for i in range(n):
        if a[i] == 0:
            cur += 1

        else:
            cur = 0

        mx = max(mx, cur)

    print(mx)

# TC :
# SC :

def main():
    multi = True
    t = int(input()) if multi else 1
    for _ in range(t):
        solve()

main()