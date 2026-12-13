//2275E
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
        vector<int> a(n);
        vector<int> b(n);
        vector<long long> s(n);
        for(int x=0; x<n; x++)
        {
            cin >> a[x];
        }
        for(int x=0; x<n; x++)
        {
            cin >> b[x];
        }
        s[n-1] = b[n-1] == a[n-1] ? 2 : 1;
        for(int x=n-2; x>=0; x--)
        {
            s[x] = s[x+1] + (b[x] == a[x+1] ? 2:1) + (a[x] == b[x+1] ? 2:1);
        }
        long long sum = 0;
        long long ans = -1;
        for(int x=0; x<n; x++)
        {
            if(ans < s[x] + sum)
            {
                ans = s[x] + sum;
            }
            if(x == n-1)
            {
                break;
            }
            sum += a[x] == b[x] ? 2 : 1;
            sum += b[x] == a[x+1] ? 2 : 1;
        }
        cout << ans << endl;
    }
}