#include <bits/stdc++.h>
using namespace std;
typedef struct Edge
{
    int u, v, w;
}Edge;

int find(int x, vector<int>& p, vector<int>& sz)
{
    if(p[x] == x) return x;
    p[x] = find(p[x], p, sz);
    return p[x];
}

void unite(int x, int y, vector<int>& p, vector<int>& sz)
{
    x = find(x, p, sz);
    y = find(y, p, sz);
    if(x != y)
    {
        if(sz[x] < sz[y]) swap(x, y);
        p[y] = x;
        sz[x] += sz[y];
    }
}

bool desc(Edge& a, Edge& b)
{
    return a.w > b.w;
}

void dfs(int v, int p, int w, vector<vector<pair<int, int>>> &tree, vector<vector<int>> &parent, vector<vector<int>> &minEdge, vector<int> &depth)
{
    parent[0][v] = p;
    minEdge[0][v] = w;
    for(pair<int, int> e : tree[v])
    {
        if(e.first != p)
        {
            depth[e.first] = depth[v] + 1;
            dfs(e.first, v, e.second, tree, parent, minEdge, depth);
        }
    }
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while(t--)
    {
        int n, m;
        cin >> n >> m;
        vector<Edge> edges(m);
        for(int x=0; x<m; x++)
        {
            cin >> edges[x].u >> edges[x].v >> edges[x].w;
            edges[x].u--;
            edges[x].v--;
        }
        sort(edges.begin(), edges.end(), desc);
        vector<int> p(n), sz(n, 1);
        for(int x=0; x<n; x++) 
        {
            p[x] = x;
        }
        vector<vector<pair<int, int>>> tree(n);
        for(Edge e: edges)
        {
            if(find(e.u, p, sz) != find(e.v, p, sz))
            {
                unite(e.u, e.v, p, sz);
                tree[e.u].push_back({e.v, e.w});
                tree[e.v].push_back({e.u, e.w});
            }
        }
        vector<vector<int>> parent(20, vector<int>(n));
        vector<vector<int>> minEdge(20, vector<int>(n));
        vector<int> depth(n, 0);
        for(int x=0; x<n; x++)
        {
            if(find(x, p, sz) == x)
            {
                depth[x] = 0;
                dfs(x, x, 1000000007, tree, parent, minEdge, depth);
            }
        }
        for(int k = 1; k < 20; k++)
        {
            for(int v=0; v<n; v++)
            {
                parent[k][v] = parent[k-1][parent[k-1][v]];
                minEdge[k][v] = min(minEdge[k-1][v], minEdge[k-1][parent[k-1][v]]);
            }
        }
        int u, v;
        cin >> u >> v;
        u--; v--;
        if(find(u, p, sz) == find(v, p, sz))
        {
            int res = 1000000007;
            if(depth[u] < depth[v]) swap(u, v);
            for(int k=19; k>=0; k--)
            {
                if(depth[u] - (1<<k) >= depth[v])
                {
                    res = min(res, minEdge[k][u]);
                    u = parent[k][u];
                }
            }
            if(u != v)
            {
                for(int x=19; x>=0; x--)
                {
                    if(parent[x][u] != parent[x][v])
                    {
                        res = min(res, min(minEdge[x][u], minEdge[x][v]));
                        u = parent[x][u];
                        v = parent[x][v];
                    }
                }
                res = min(res, min(minEdge[0][u], minEdge[0][v]));
                cout << res << endl;
            }
            else
            {
                cout << res << endl;
            }
        }
        else
        {
            cout << -1 << endl;
        }
    }
}