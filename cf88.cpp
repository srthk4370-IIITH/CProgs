//2271D
#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        int n, m, k;
        cin >> n >> m >> k;
        vector<pair<long long, long long>> ar(n);
        vector<long long> sum(n+1);
        sum[0] = 0;
        for(int x=0; x<n; x++)
        {
            long long l, r;
            cin >> l >> r;
            ar[x] = {l, r};
            sum[x+1] = sum[x] + r - l + 1;
        }
        int i = -1;
        for(int x=0; x<n; x++)
        {
            
        }
    }
}