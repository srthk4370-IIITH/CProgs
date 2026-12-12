#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        int n, m, x1;
        cin >> n >> m >> x1;
        vector<pair<long long, int>> ar(n);
        for(int x=0; x<n; x++)
        {
            int a;
            cin >> a;
            ar[x] = {a, x};
        }
        sort(ar.begin(), ar.end());
        multiset<pair<long long, int>> s;
        vector<int> ans(n);
        for(int x= 1 ; x<=m; x++)
        {
            s.insert({ar[n-x].first, x});
            ans[ar[n-x].second] = x;
        }
        for(int x=n-1-m; x>=0; x--)
        {
            auto [y, k] = *(s.begin());
            s.erase(s.begin());
            y += ar[x].first;
            ans[ar[x].second] = k;
            s.insert({y, k});
        }
        cout << "YES" << endl;
            for(int x=0; x<n; x++)
            {
                cout << ans[x] << " ";
            }
            cout << endl;
    }
    return 0;
}