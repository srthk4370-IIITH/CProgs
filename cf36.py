n, m1, m2 = (map(int, input().split()))
g1 = [[]]*n
g2 = [[]] * n

for x in range(m1):
    a, b = (map(int, input().split()))
    g1[a-1].append(b-1)
    g1[b-1].append(a-1)

for x in range(m2):
    a, b = (map(int, input().split()))
    g2[a-1].append(b-1)
    g2[b-1].append(a-1)

a1 = [set([])]*n
a2 = [set([])]*n

def dfs(x, i, g, v, m):
    v[x] = 1
    for u in g[x]:
        if not v[u]:
            dfs(u, i, g, v, m)
        m[i].add(u)
        print(m)

for x in range(n):
    v = [0] * n
    dfs(x, x, g1, v, a1)

for x in range(n):
    v = [0] * n
    dfs(x, x, g2, v, a2)

print(a1)
print(a2)

ans = []

for x in range(n):
    for y in range(n):
        if a1[x][y] == 0 and a2[x][y] == 0:
            if (set(g1[x]) & set(g1[y]) == {}) and (set(g2[x]) & set(g2[y]) == {}):
                pass

