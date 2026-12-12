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
        multiset<pair<int, int>> s;
        for(int x=0; x<n; x++)
        {
            int a;
            cin >> a;
            if(a != 0)
                s.insert({a, x+1});
        }
        vector<pair<int, int>> ans;
        while(s.size() > 1)
        {
            auto i = prev(s.end());
            pair<int, int> x1 = *i;
            s.erase(i);
            i = prev(s.end());
            pair<int, int> x2 = *i;
            s.erase(i);
            ans.push_back({x1.second, x2.second});
            x1.first = x1.first-1;
            x2.first = x2.first-1;
            if(x1.first != 0)
                s.insert(x1);
            if(x2.first != 0)
                s.insert(x2);
        }
        int l = ans.size();
        cout << l << endl;
        for(int x=0; x<l; x++)
        {
            cout << ans[x].first << " " << ans[x].second << endl;
        }
    }
    return 0;
}