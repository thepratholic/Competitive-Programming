import sys
from collections import defaultdict, deque, Counter
from heapq import heappush, heappop
from bisect import bisect_left, bisect_right
from math import gcd, ceil, floor, sqrt, inf

input = sys.stdin.readline

def solve():
    n = int(input())
    a = list(map(int, input().split()))

    for x in a:
        if x == 1:
            print("HARD")
            return

    print("EASY")

# TC :
# SC :

def main():
    multi = False
    t = int(input()) if multi else 1
    for _ in range(t):
        solve()

main()