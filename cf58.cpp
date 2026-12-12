#include <bits/stdc++.h>
#define MOD 998244353
using namespace std;
int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        int n;
        cin >> n;
        map<int, int> m;
        long long ans = 1;
        for(int x=0; x<n; x++)
        {
            int a;
            cin >> a;
            m[a]++;
        }
        auto it = m.rbegin();
        auto [k, v] = *it;
        int skip = 0;
        if(v == 1)
        {
            it++;
            auto [k1, v1] = *it;
            if(k-k1 > 1)
            {
                cout << "0\n";
                continue;
            }
            skip = v1 + 1;
        }
        for(int x=2; x<=n; x++)
        {
            if(x == skip)
            {
                continue;
            }
            ans = ((ans%MOD)*x)%MOD;
        }
        if(skip)
            ans = ((ans%MOD)*(skip-1))%MOD;
        cout << ans << endl;
    }
}
