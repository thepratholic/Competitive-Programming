import sys
from collections import defaultdict, deque, Counter
from heapq import heappush, heappop
from bisect import bisect_left, bisect_right
from math import gcd, ceil, floor, sqrt, inf

input = sys.stdin.readline

def solve():
    n, k = map(int, input().split())
    s = input().strip()
    t = input().strip()

    for i in range(max(0, n - k), min(n, k)):
        if s[i] != t[i]:
            print("NO")
            return

    print("YES" if sorted(s) == sorted(t) else "NO")

# TC :
# SC :

def main():
    multi = True
    t = int(input()) if multi else 1
    for _ in range(t):
        solve()

main()