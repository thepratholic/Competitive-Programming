import sys
from collections import defaultdict, deque, Counter
from heapq import heappush, heappop
from bisect import bisect_left, bisect_right
from math import gcd, ceil, floor, sqrt, inf

input = sys.stdin.readline

def solve():
    k = int(input())

    num = 0   
    count = 0    

    while count < k:
        num += 1
        if num % 3 != 0 and num % 10 != 3:
            count += 1

    print(num)

# TC :
# SC :

def main():
    multi = True
    t = int(input()) if multi else 1
    for _ in range(t):
        solve()

main()