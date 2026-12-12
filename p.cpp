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
        map<int, pair<int, int>> m;
        for(int x=0; x<n; x++)
        {
            cin >> ar[x];
            if(m.count(ar[x]) != 0)
            {
                m[ar[x]].second = x;
            }
            else
            {
                m[ar[x]]= {x, -1};
            }
        }
        if(m.size() <= 3)
        {
            cout << "0" << endl;
            continue;
        }
        int r = -1;
        for(int x = n-1; x>=0; x--)
        {
            if(m[ar[x]].second != -1)
            {
                r = x;
            }
        }
        if(r == -1)
        {
            cout << "-1\n";
            continue;
        }
        int l = -1;
        for(int x = 0; x<n; x++)
        {
            if(m[ar[x]].second != -1)
            {
                l = x;
            }
        }
        if(ar[l] == ar[r])
        {
            int ans = max(0, (l-1)) + max(0, (n-r-2));
            cout << ans << "\n";
        }
        else if(m[ar[l]].second > m[ar[r]].first)
        {
            int ans = l + (n-r-1) - 1;
            cout << ans << "\n";
        }
        else
        {
            int ans = -1;
            for(auto [k, v] : m)
            {
                if(v.first < l && v.second != -1 && v.second > r)
                {
                    ans = l + (n-r-1);
                    break;
                }
            }
            cout << ans << "\n";
        }
    }
}