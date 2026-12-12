#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        int n, k;
        cin >> n >> k;
        vector<int> ar(n);
        for(int x=0; x<n; x++)
        {
            cin >> ar[x];
        }
        vector<long long> prefix(n+1);
        prefix[0] = 0;
        for(int x=0; x<n; x++)
        {
            prefix[x+1] = prefix[x] + ar[x];
        }
        map<long long, int> m;
        long long ans = 0;
        for(int x=k; x<n; x++)
        {
            m[prefix[x-k]%k]++;
            ans += m[prefix[x+1]%k];
        }
        cout << ans << endl;
    }
    return 0;
}