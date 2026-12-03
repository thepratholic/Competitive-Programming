import sys
from collections import defaultdict, deque, Counter
from heapq import heappush, heappop
from bisect import bisect_left, bisect_right
from math import gcd, ceil, floor, sqrt, inf

input = sys.stdin.readline

def solve():
    n = int(input())
    pins = []
    cnt = Counter()

    for _ in range(n):
        pin = input().strip()
        pins.append(pin)
        cnt[pin] += 1

    changes = 0

    for i in range(n):
        s = pins[i]
        if cnt[s] <= 1: continue

        found = False

        for pos in range(4):
            for d in "0123456789":
                q = s[:pos] + d + s[pos + 1:]
                if cnt[q] == 0:
                    cnt[s] -= 1
                    cnt[q] += 1
                    pins[i] = q
                    changes += 1
                    found = True
                    break

            if found: break

    print(changes)
    print("\n".join(pins))

# TC :
# SC :

def main():
    multi = True
    t = int(input()) if multi else 1
    for _ in range(t):
        solve()

main()