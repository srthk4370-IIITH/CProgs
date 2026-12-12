#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        int l, r;
        cin >> l >> r;
        long long p = 1;
        long long ans = 0;
        while(r >= p)
        {
            ans += ((r/p) - (l/p));
            p *= 10;
        }
        cout << ans << endl;
    }
    return 0;
}