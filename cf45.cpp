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
        map<int, vector<int>> m;
        for(int x=0; x<n; x++)
        {
            int a;
            cin >> a;
            m[a].push_back(x+1);
        }
        vector<pair<long long, vector<int>>> ar;
        copy(m.begin(), m.end(), back_inserter(ar));
        int l = ar.size();
        vector<pair<long long, long long>> sum(l);
        sum[0] = {ar[0].first, ar[0].first * (ar[0].second.size() - 1)};
        for(int x=1; x<l; x++)
        {
            sum[x] = {ar[x].first, ar[x].first * (ar[x].second.size() - 1) + sum[x-1].first + sum[x-1].second};
        }
        set<int> ans;
        ans.insert(ar[l-1].second.begin(), ar[l-1].second.end());
        for(int x=l-2; x>=0; x--)
        {
            if(sum[x]. first + sum[x].second >= sum[x+1].first)
            {
                ans.insert(ar[x].second.begin(), ar[x].second.end());
            }
            else
            {
                break;
            }
        }
        cout << ans.size() << endl;
        for(auto x = ans.begin(); x!=ans.end(); x++)
        {
            cout << *(x) << " ";
        }
        cout << endl;
    }
}