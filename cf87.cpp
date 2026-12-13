//2272D
#include <bits/stdc++.h>
using namespace std;

void node(vector<vector<int>>& dp, vector<vector<int>>& tree, int x, vector<int>& vis)
{
    vis[x] = 1;
    int if_in = 0;
    int otherwise = 0;
    for(int u : tree[x])
    {
        if(!vis[u])
        {
            node(dp, tree, u, vis);
            if_in += dp[u][0];
            otherwise += max(dp[u][0], dp[u][1]);
        }
    }
    dp[x][0] = otherwise;
    dp[x][1] = if_in + 1;
}

int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        int k;
        cin >> k;
        vector<vector<vector<int>>> ar(k);
        vector<int> sizes(k);
        for(int x=0; x<k; x++)
        {
            int n;
            cin >> n;
            sizes[x] = n;
            ar[x].assign(n, vector<int>());
            for(int y=0; y<n-1; y++)
            {
                int a, b;
                cin >> a >> b;
                ar[x][a-1].push_back(b-1);
                ar[x][b-1].push_back(a-1);
            }
        }
        vector<int> ans(k);
        for(int x=0; x<k; x++)
        {
            vector<vector<int>> dp(sizes[x], vector<int>(2, 0));
            vector<int> vis(sizes[x], 0);
            node(dp, ar[x], 0, vis);
            if(dp[0][0] >= dp[0][1])
            {
                ans[x] = 1;
            }
            else
            {
                if(ar[x][0].size() > 0)
                {
                    ans[x] = ar[x][0][0] + 1;
                }
                else
                {
                    ans[x] = 1;
                }
            }
        }
        int a = 0;
        for(int x=1; x<k; x++)
        {
            if(sizes[x] != 1)
            {
                a = x;
                break;
            }
        }
        for(int x=0; x<k; x++)
        {
            if(x == a)
            {
                continue;
            }
            cout << a+1 << " " << ans[a] << " " << x+1 << " " << ans[x] << endl;
        }
    }
}