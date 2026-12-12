#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        int a, b, k;
        cin >> a >> b >> k;
        map<int, unordered_set<int>> boys;
        map<int, unordered_set<int>> girls;
        vector<pair<int, int>> ar(k, {0, 0});
        for(int x=0; x<k; x++)
        {
            cin >> ar[x].first;
            boys[ar[x].first].insert(x);
        }
        for(int x=0; x<k; x++)
        {
            cin >> ar[x].second;
            girls[ar[x].second].insert(x);
        }
        long long ans = 0;
        for(int x=0; x<k; x++)
        {
            long long s = 0;
            s += boys[ar[x].first].size();
            s += girls[ar[x].second].size();
            ans += (k - s) + 1;
        }
        ans /= 2;
        cout << ans << endl;
    }
    return 0;
}