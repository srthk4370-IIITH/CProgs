#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        int n ,k;
        cin >> n >> k;
        k++;
        vector<long long> ar(n);
        vector<long long> p(n);
        for(int x=0; x<n; x++)
        {
            cin >> ar[x];
        }
        for(int x=0; x<n-1; x++)
        {
            p[x] = ((long long)pow(10, ar[x+1] - ar[x])) - 1;
        }
        for(int x=0; x<n; x++)
        {
            ar[x] = (long long)pow(10, ar[x]);
        }
        p[n-1] = LLONG_MAX;
        long long ans = 0;
        int x;
        for(x=0; x<n; x++)
        {
            if(k < p[x])
            {
                break;
            }
            ans += p[x] * ar[x];
            k -= p[x];
        }
        ans += k * ar[x];
        cout << ans << endl;
    }
    return 0;
}