#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        int n;
        cin >> n;
        vector<int> ar(n);
        int root = -1;
        for(int x=0; x<n; x++)
        {
            cin >> ar[x];
            ar[x]--;
            if(ar[x] == x)
            {
                root= x;
            }
        }
        unordered_map<int, int> m;
        vector<int> p(n);
        for(int x=0; x<n; x++)
        {
            cin >> p[x];
            p[x]--;
            m[p[x]] = x;
        }
        bool f = true;
        for(int x=0; x<n; x++)
        {
            if(m[x] < m[ar[x]])
            {
                cout << "-1\n";
                f = false;
                break;
            }
        }
        if(f)
        {
            vector<int> ans(n, 0);
            ans[root] = 0;
            int current = 1;
            vector<int> dp(n, 0);
            for(int x=1; x<n; x++)
            {
                int node = p[x];
                ans[node] = current - dp[ar[node]];
                dp[node] = current;
                current++;
            }
            for(int x : ans)
            {
                cout << x << " ";
            }
            cout << endl;
        }
    }
    return 0;
}