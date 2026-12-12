#include <bits/stdc++.h>
using namespace std;
void dfs(vector<int>& ar, vector<int>& vis, int x)
{
    vis[x] = 1;
    if(!vis[ar[x]])
    {
        dfs(ar, vis, ar[x]);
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
        vector<int> ar(n);
        vector<int> in(n);
        for(int x=0; x<n; x++)
        {
            cin >> in[x];
        }
        for(int x=0; x<n; x++)
        {
            int a;
            cin >> a;
            ar[in[x]-1] = a-1;
        }
        in.assign(n, 0);
        int scc = 0;
        for(int x=0; x<n; x++)
        {
            if(!in[x])
            {
                dfs(ar, in, x);
                scc++;
            }
        }
        long long pow = 1;
        for(int x=0; x<scc; x++)
        {
            pow = (pow*2)%1000000007;
        }
        cout << pow << endl;
    }
    return 0;
}