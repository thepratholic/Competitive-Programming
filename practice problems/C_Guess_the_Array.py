import sys
from collections import defaultdict, deque, Counter
from heapq import heappush, heappop
from bisect import bisect_left, bisect_right
from math import gcd, ceil, floor, sqrt, inf

input = sys.stdin.readline

def ask(i, j):
    print("?", i, j, flush=True)
    return int(input())

def solve():
    n = int(input())
    a = [0] * n

    s12 = ask(1, 2)
    s13 = ask(1, 3)
    s23 = ask(2, 3)

    a[0] = (s12 + s13 - s23) // 2
    a[1] = s12 - a[0]
    a[2] = s13 - a[0]

    for i in range(3, n):
        a[i] = ask(1, i + 1) - a[0]

    print("!", *a, flush=True)

# TC : O(n)
# SC : O(n)

def main():
    multi = False
    t = int(input()) if multi else 1
    for _ in range(t):
        solve()

main()