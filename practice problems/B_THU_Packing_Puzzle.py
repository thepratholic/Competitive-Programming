import sys
from collections import defaultdict, deque, Counter
from heapq import heappush, heappop
from bisect import bisect_left, bisect_right
from math import gcd, ceil, floor, sqrt, inf

input = sys.stdin.readline

def solve():
    t, h, u = map(int, input().split())
    n = 3 * (h + u)
    d = min(t, u)       
    n += d
    t -= d
    e = min(t, 2 * h)    
    n += 2 * e
    t -= e
    if t:         
        n += 2 * t + 1
    print(n)

# TC :
# SC :

def main():
    multi = True
    t = int(input()) if multi else 1
    for _ in range(t):
        solve()

main()