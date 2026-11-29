import sys
from collections import defaultdict, deque, Counter
from heapq import heappush, heappop
from bisect import bisect_left, bisect_right
from math import gcd, ceil, floor, sqrt, inf

input = sys.stdin.readline

def solve():
    n = int(input())
    s = input().strip()

    ans = n + 1
    for c in range(26):
        target = chr(ord('a') + c)
        l, r, cnt = 0, n - 1, 0
        
        while l <= r:
            if s[l] == s[r]:
                l += 1
                r -= 1
            elif s[l] == target:
                cnt += 1
                l += 1
            elif s[r] == target:
                cnt += 1
                r -= 1
            else:
                cnt = n + 1
                break
        
        if cnt < ans:
            ans = cnt
            
    print(-1 if ans == n + 1 else ans)
    

# TC :
# SC :

def main():
    multi = True
    t = int(input()) if multi else 1
    for _ in range(t):
        solve()

main()