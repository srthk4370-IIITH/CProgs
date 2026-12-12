#include <bits/stdc++.h>
using namespace std;
void dfs(int x, vector<vector<int>>& ar, vector<int>& vis, int p, vector<int>& par)
{
    vis[x] = 1;
    for(int u: ar[x])
    {
        if(!vis[u])
        {
            dfs(u, ar, vis, p, par);
        }
    }
    par[x] = p;
}
int parent(int x, vector<int>& p)
{
    if(p[x] == x)
    {
        return x;
    }
    else
    {
        return parent(p[x], p);
    }
}
int main()
{
    int n, m1, m2;
    cin >> n >> m1 >> m2;
    vector<vector<int>> ar1(n);
    vector<vector<int>> ar2(n);
    for(int x=0; x<m1; x++)
    {
        int a, b;
        cin >> a >> b;
        ar1[a-1].push_back(b-1);
        ar1[b-1].push_back(a-1);
    }
    for(int x=0; x<m2; x++)
    {
        int a, b;
        cin >> a >> b;
        ar2[a-1].push_back(b-1);
        ar2[b-1].push_back(a-1);
    }
    vector<int> vis(n, 0);
    vector<int> p1(n, -1);
    for(int x=0; x<n; x++)
    {
        if(!vis[x])
        {
            dfs(x, ar1, vis, x, p1);
        }
    }
    vis.assign(n, 0);
    vector<int> p2(n, -1);
    for(int x=0; x<n; x++)
    {
        if(!vis[x])
        {
            dfs(x, ar2, vis, x, p2);
        }
    }
    vector<pair<int, int>> ans;
    for(int x=0; x<n; x++)
    {
        for(int y=x+1; y<n; y++)
        {
            if(parent(x, p1) != parent(y, p1) && parent(x, p2) != parent(y, p2))
            {
                ans.push_back({x, y});
                p1[parent(y, p1)] = parent(x, p1);
                p2[parent(y, p2)] = parent(x, p2);
            }
        }
    }
    int size = ans.size();
    cout << size << endl;
    for(auto[x, y] : ans)
    {
        cout << x+1 << " " << y+1 << endl;
    }
}