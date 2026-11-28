import sys
from collections import defaultdict, deque, Counter
from heapq import heappush, heappop
from bisect import bisect_left, bisect_right
from math import gcd, ceil, floor, sqrt, inf

input = sys.stdin.readline

def solve():
    a, b = map(int, input().split())
    priyansh, draw, priyam = 0, 0, 0

    for i in range(1, 7):
        x = abs(a - i)
        y = abs(b - i)

        if x < y:
            priyansh += 1

        elif x == y:
            draw += 1

        else:
            priyam += 1

    print(priyansh, draw, priyam)

# TC :
# SC :

def main():
    multi = False
    t = int(input()) if multi else 1
    for _ in range(t):
        solve()

main()