import sys
from collections import defaultdict, deque, Counter
from heapq import heappush, heappop
from bisect import bisect_left, bisect_right
from math import gcd, ceil, floor, sqrt, inf

input = sys.stdin.readline

def solve():
    n, k = map(int, input().split())
    s = input().strip()

    colors = [0] * 26
    for clr in s:
        colors[ord(clr) - ord('a')] += 1

        if colors[ord(clr) - ord('a')] > k:
            print("NO")
            return

    print("YES")

# TC :
# SC :

def main():
    multi = False
    t = int(input()) if multi else 1
    for _ in range(t):
        solve()

main()