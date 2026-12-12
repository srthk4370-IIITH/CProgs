#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        long long n;
        cin >> n;
        long long temp  = n;
        map<long long, long long> ans;
        long long p = 2;;
        bool f = false;
        long long sq;
        while(p <= (sq = (long long)sqrt(n)+1))
        {
            if(n%p == 0)
            {
                ans[p]++;
                n /= p;
                f = false;
            }
            else
            {
                p++;
            }
        }
        if(p >= sq && !f)
        {
            ans[n]++;
        }
        if(!f)
        {
            set<pair<long long, long long>> a;
            for(auto [k, v] : ans)
            {
                a.insert({v, k});
            }
            bool f = true;
            vector<long long> ar;
            for(auto x = a.rbegin(); x!=a.rend(); x++)
            {
                if(f)
                {
                    ar.assign(x->first, x->second);
                    f = false;
                }
                else
                {
                    for(int y=0; y<x->first; y++)
                    {
                        ar[y] *= x->second;
                    }
                }
            }
            int na = ar.size();
            cout << na << endl;
            for(int x = na-1; x>=0; x--)
            {
                cout << ar[x] << " ";
            }
            cout << endl;
        }
    }
    return 0;
}