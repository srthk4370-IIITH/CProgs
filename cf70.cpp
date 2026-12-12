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
        long long a = 3, b = 4;
        long long ans = 0;
        while(b < n)
        {
            ans++;
            a += 2;
            b = (a*a-1)/2;
        }
        cout << ans << endl;
    }
    return 0;
}