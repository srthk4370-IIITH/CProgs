//2283D
#include <bits/stdc++.h>
using namespace std;

void dfs(vector<vector<int>>& ar, vector<int>& vis, int x, vector<int>& scc, int s)
{
    vis[x] = 1;
    scc[x] = s;
    for(int u : ar[x])
    {
        if(vis[u] == 0)
        {
            dfs(ar, vis, u, scc, s);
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
        for(int x=1; x<n; x++)
        {
            int a, b;
            cin >> a >> b;
            ar[a-1].push_back(b-1);
            ar[b-1].push_back(a-1);
        }
        if(n%2 == 0)
        {
            cout << n+1 << endl;
        }
        else
        {
            bool f = false;
            vector<int> vis(n, 0);
            vector<int> scc(n, 0);
            vis[n-1] = 1;
            int s=1;
            for(int x=0; x<=n/2; x++)
            {
                if(!vis[x])
                {
                    dfs(ar, vis, x, scc, s);
                }
                s++;
            }
            for(int x=0; x<=n/2; x++)
            {
                if(scc[x] != scc[n-2-x])
                {
                    f = true;
                    break;
                }
            }
            if(f)
            {
                cout << n << endl;
            }
            else
            {
                vis.assign(n, 0);
                scc.assign(n, 0);
                s = 1;
                vis[n/2] = 1;
                for(int x=0; x<n/2; x++)
                {
                    if(!vis[x])
                    {
                        dfs(ar, vis, x, scc, s);
                    }
                    s++;
                }
                for(int x=0; x<=n/2; x++)
                {
                    if(scc[x] != scc[n-x-1])
                    {
                        f = true;
                        break;
                    }
                }
                if(f)
                {
                    cout << n+1 << endl;
                }
                else
                {
                    cout << n+2 << endl;
                }
                }
        }
    }
}