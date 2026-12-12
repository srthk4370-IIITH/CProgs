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
        vector<int> ar(n);
        for(int x=0; x<n; x++)
        {
            cin >> ar[x];
        }
        unordered_map<long long, int> m;
        unordered_map<int, map<long long, int>> s;
        vector<long long> v(n);
        for(int x=0; x<=n-5; x++)
        {
            long long sum = ar[x] + ar[x+2] - ar[x+4];
            v[x] = sum;
            m[sum]++;
            s[x][sum]++;
        }
        long long ans = 0;
        for(int x=0; x<=n-5; x++)
        {
            int c = m[v[x]];
            for(int y = x-4; y<=x+4; y+=2)
            {
                if(y >= 0)
                {
                    s[y][v[x]];
                    c -= s[y][v[x]];
                }
            }
            ans += c;
        }
        ans /= 2;
        cout << ans << endl;
    }
    return 0;
}