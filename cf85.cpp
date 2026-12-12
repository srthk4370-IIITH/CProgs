//2277D1
//Will Give TLE but only in Hard Version
#include <bits/stdc++.h>
using namespace std;

#define MOD 998244353

set<pair<long long, int>> s;
long long count(long long x)
{
    if(x<2)
    {
        return x;
    }
    if(x == 2)
    {
        return 3;
    }
    auto i = s.upper_bound({x, INT_MAX});
    if(i == s.end())
    {
        i = prev(i);
    }
    long long ans1 = (i->second + (i->first - x));
    i = prev(i);
    long long ans2 = i->second;
    if(x > i->first)
    {
        ans2 += 1 + count(x - i->first + 1);
    }
    return min(ans1, ans2);
}

int main()
{
    int t;
    cin >> t;
    long long p = 1;
    for(long long x=1; x<64; x++)
    {
        s.insert({p, x});
        p = p*2 + 1;
    }
    while(t--)
    {
        long long l, r;
        cin >> l >> r;
        long long sum  = 0;
        for(long long x=l; x<=r; x++)
        {
            sum = (sum+count(x)) % MOD;
        }
        cout << sum << endl;
    }
}