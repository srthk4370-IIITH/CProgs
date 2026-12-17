//
#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        int n, m;
        cin >> n >> m;
        map<int, int> ma;
        for(int x=0; x<n; x++)
        {
            int a;
            cin >> a;
            ma[a]++;
        }
        vector<pair<int, int>> ar(ma.begin(), ma.end());
        n = ar.size();
        vector<long long> pre(n);
        vector<long long> post(n);
        pre[0] = 0;
        int count = 0;
        for(int x = 1;x<n; x++)
        {
            count += ar[x-1].second;
            pre[x] = pre[x-1] + (ar[x].first - ar[x-1].first)*count;
        }
        count = 0;
        post[n-1] = 0;
        for(int x=n-2; x>=0; x--)
        {
            count += ar[x+1].second;
            post[x] = post[x+1] + (ar[x+1].first - ar[x].first)*count;
        }
        long long ans = -1;
        count = 0;
        for(int x=0; x<n; x++)
        {
            count += ar[x].second;
            long long b = 1ll * (m-1) * count - pre[x] + post[x];
            if(b > ans)
            {
                ans = b;
            }
        }
        cout << ans << endl;
    }
    return 0;
}