def solve():
    n, m, k = map(int, input().split())
    g = [input().strip() for _ in range(n)]
    covered = [[False] * m for _ in range(n)]

    for i in range(n):
        for j in range(m):
            if g[i][j] != '*':
                continue

            d = 0
            while (i - d - 1 >= 0 and j - d - 1 >= 0 and j + d + 1 < m
                   and g[i - d - 1][j - d - 1] == '*'
                   and g[i - d - 1][j + d + 1] == '*'):
                d += 1

            if d >= k:
                for h in range(d + 1):
                    covered[i - h][j - h] = True
                    covered[i - h][j + h] = True

    for i in range(n):
        for j in range(m):
            if g[i][j] == '*' and not covered[i][j]:
                print("NO")
                return
    print("YES")


for _ in range(int(input())):
    solve()