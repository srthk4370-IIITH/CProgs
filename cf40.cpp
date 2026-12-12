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
        vector<int> u(n);
        for(int x=0; x<n; x++)
        {
            cin >> u[x];
        }
        map<int, multiset<int>> ar;
        for(int x=0; x<n; x++)
        {
            int a;
            cin >> a;
            ar[u[x]].insert(a);
        }
        set<pair<int, int>> l;
        vector<vector<long long>> arr(n);
        long long sum = 0;
        for(auto[k, v]: ar)
        {
            long long s = 0;
            for(auto x = v.begin(); x!=v.end(); x++)
            {
                s += *x;
                sum += *x;
                arr[k-1].push_back(s);
            }
            l.insert({arr[k-1].size(), k-1});
        }
        cout << sum << " ";
        for(int xx=2; xx<=n; xx++)
        {
            long long s = 0;
            for(auto x = l.rbegin(); x != l.rend(); x++)
            {
                auto [len, y] = *x;
                if(len < xx)
                {
                    break;
                } 
                s += arr[y][len-1];
                int k = len%xx;
                if(k > 0)
                {
                    s -= arr[y][k-1];
                }
            }
            cout << s << " ";
        }
        cout << endl;
    }
    return 0;
}