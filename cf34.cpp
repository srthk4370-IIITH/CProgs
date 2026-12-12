#include <bits/stdc++.h>
using namespace std;
int dfs(vector<vector<int>>& ar, int x, int y, vector<vector<int>>& vis, int n, int m)
{
    vis[x][y] = 1;
    long long t = 0;
    if(y!=0 && !vis[x][y-1] && !(ar[x][y]&1))
    {
        t += dfs(ar, x, y-1, vis, n ,m);
    }
    if(x!=n-1 && !vis[x+1][y] && !((ar[x][y]>>1)&1))
    {
        t += dfs(ar, x+1, y, vis, n, m);
    }
    if(y != m-1 && !vis[x][y+1] && !((ar[x][y]>>2)&1))
    {
        t += dfs(ar, x, y+1, vis, n, m);
    }
    if(x!=0 && !vis[x-1][y] && !((ar[x][y]>>3)&1))
    {
        t += dfs(ar, x-1, y, vis,n, m);
    }
    return 1+t;
}
int main()
{
    int n, m;
    cin >> n >> m;
    vector<vector<int>> ar(n, vector<int>(m, 0));
    for(int x=0; x<n; x++)
    {
        for(int y=0; y<m; y++)
        {
            cin >> ar[x][y];
        }
    }
    vector<vector<int>> vis(n, vector<int>(m, 0));
    vector<long long> r;
    for(int x=0; x<n; x++)
    {
        for(int y=0; y<m; y++)
        {
            if(!vis[x][y])
            {
                long long a = dfs(ar, x, y, vis, n, m);
                r.push_back(a);
            }
        }
    }
    sort(r.begin(), r.end(), greater<int>());
    int l = r.size();
    for(int x=0; x<l; x++)
    {
        cout << r[x] << " ";
    }
    return 0;
}