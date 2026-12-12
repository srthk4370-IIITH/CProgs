#include <bits/stdc++.h>
using namespace std;
void dfs(int x, vector<vector<int>>& ar, vector<int>& vis, vector<pair<int, int>>& edges)
{
    vis[x] = 1;
    for(int v : ar[x])
    {
        if(!vis[v])
        {
            edges.push_back({x, v});
            dfs(v, ar, vis, edges);
        }
    }
}
int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        int n;
        cin >> n;
        vector<vector<int>> ar(n);
        vector<int> g(n);
        for(int x=0; x<n; x++)
        {
            cin >> g[x];
        }
        for(int x=0; x<n; x++)
        {
            for(int y=x+1; y<n; y++)
            {
                if(g[x] != g[y])
                {
                    ar[x].push_back(y);
                    ar[y].push_back(x);
                }
            }
        }
        vector<int> vis(n, 0);
        vector<pair<int, int>> e;
        dfs(0, ar, vis, e);
        if(e.size() == n-1)
        {
            cout << "YES" << endl;
            for(auto [u, v] : e)
            {
                cout << (u+1) << " " << (v+1) << endl;
            }
        }
        else
        {
            cout << "NO\n";
        }
    }
    return 0;
}