import sys
from collections import defaultdict, deque, Counter
from heapq import heappush, heappop
from bisect import bisect_left, bisect_right
from math import gcd, ceil, floor, sqrt, inf

input = sys.stdin.readline

def solve():
    k, r = map(int , input().split())

    n = 1
    while ((n * k) % 10 not in [0, r]):
        n += 1

    print(n)

# TC :
# SC :

def main():
    multi = False
    t = int(input()) if multi else 1
    for _ in range(t):
        solve()

main()