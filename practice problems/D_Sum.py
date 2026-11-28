import sys
from collections import defaultdict, deque, Counter
from heapq import heappush, heappop
from bisect import bisect_left, bisect_right
from math import gcd, ceil, floor, sqrt, inf

input = sys.stdin.readline

def solve():
    s = input().strip()

    print(int(s[0]) + int(s[2]))

# TC :
# SC :

def main():
    multi = True
    t = int(input()) if multi else 1
    for _ in range(t):
        solve()

main()